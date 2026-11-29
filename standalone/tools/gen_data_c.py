# Converts retail globals' initial data into C source (src/data/*.c), so the standalone no longer
# copies them from SWEP1RCR.EXE at startup.
#
# Usage: python gen_data_c.py <SWEP1RCR.EXE> <build dir> <out dir> [name-regex]
#
# Types come from the compiler: a TU declaring every global is compiled with -g and its DWARF read
# back (objdump --dwarf=info). Values come from the EXE's .rdata/.data. Pointers are written as the
# globals or functions they point at; the standalone loader checks every converted global against
# what the EXE path would have produced (verify_converted_data in standalone_main.c), so a wrong
# conversion shows up as "data mismatch" in standalone.log.
#
# Converts only globals that are a block of their own (one name, type fills the footprint). A global
# whose bytes cannot be written exactly (pointers into unnamed data, padding with bytes in it, NaN
# payloads, unions without a full-size member...) is left to the loader and listed in skipped.txt.
import collections
import math
import os
import re
import struct
import subprocess
import sys

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
import gen_owned_globals as owned  # noqa: E402

ROOT = os.path.normpath(os.path.join(os.path.dirname(os.path.abspath(__file__)), '..', '..'))
TEXT_LO, TEXT_HI = 0x00401000, 0x004AC000
DATA_LO, DATA_HI = owned.DATA_LO, owned.DATA_HI
RDATA_LO, RDATA_HI = 0x004AC000, 0x004B2000  # retail .rdata: read-only, so literals can stand in


class Unconvertible(Exception):
    pass


# ---------------------------------------------------------------------------------------------- EXE
class Exe:
    def __init__(self, path):
        b = open(path, 'rb').read()
        pe = struct.unpack_from('<I', b, 0x3c)[0]
        optsz = struct.unpack_from('<H', b, pe + 20)[0]
        self.b = b
        # Import address table: the standalone fills it from DLL exports at startup (swr_imports, see
        # imports()), so its initial bytes are zero here.
        iat_rva, iat_size = struct.unpack_from('<II', b, pe + 24 + 96 + 12 * 8)
        self.iat = (0x400000 + iat_rva, 0x400000 + iat_rva + iat_size)
        self.import_dir = struct.unpack_from('<I', b, pe + 24 + 96 + 1 * 8)[0]
        self.secs = []
        for i in range(struct.unpack_from('<H', b, pe + 6)[0]):
            o = pe + 24 + optsz + i * 40
            vsz, va, rsz, rp = struct.unpack_from('<IIII', b, o + 8)
            self.secs.append((0x400000 + va, vsz, rsz, rp))

    def raw(self, va, n):
        out = bytearray(n)
        for sva, vsz, rsz, rp in self.secs:
            lo, hi = max(va, sva), min(va + n, sva + min(vsz, rsz))
            if lo < hi:
                out[lo - va:hi - va] = self.b[rp + lo - sva:rp + hi - sva]
        return out

    def bytes(self, va, n):
        out = self.raw(va, n)
        lo, hi = max(va, self.iat[0]), min(va + n, self.iat[1])
        if lo < hi:
            out[lo - va:hi - va] = bytes(hi - lo)
        return bytes(out)

    def cstr(self, va):
        raw = self.raw(va, 256)
        return raw[:raw.index(0)].decode('ascii')

    def imports(self):
        """[(IAT slot, dll, symbol name or None, ordinal)] in the EXE's import order."""
        out = []
        d = 0x400000 + self.import_dir
        while True:
            oft, _, _, name, ft = struct.unpack('<IIIII', self.raw(d, 20))
            if not name:
                return out
            dll = self.cstr(0x400000 + name)
            names = 0x400000 + (oft or ft)
            slot = 0x400000 + ft
            while True:
                v = struct.unpack('<I', self.raw(names, 4))[0]
                if not v:
                    break
                if v & 0x80000000:
                    out.append((slot, dll, None, v & 0xffff))
                else:
                    out.append((slot, dll, self.cstr(0x400000 + v + 2), 0))
                names += 4
                slot += 4
            d += 20


# -------------------------------------------------------------------------------------------- DWARF
DIE_RE = re.compile(r'^\s*<(\d+)><([0-9a-f]+)>: Abbrev Number: (\d+)(?: \((DW_TAG_\w+)\))?')
AT_RE = re.compile(r'^\s*<[0-9a-f]+>\s+(DW_AT_\w+)\s*:\s?(.*)$')


def parse_dwarf(text):
    dies = {}
    stack = []
    for line in text.splitlines():
        m = DIE_RE.match(line)
        if m:
            depth, off, abbrev, tag = int(m.group(1)), int(m.group(2), 16), int(m.group(3)), m.group(4)
            if abbrev == 0:
                stack = stack[:depth]
                continue
            die = {'tag': tag, 'off': off, 'children': []}
            dies[off] = die
            stack = stack[:depth]
            if stack:
                stack[-1]['children'].append(die)
            stack.append(die)
            cur = die
            continue
        m = AT_RE.match(line)
        if m and stack:
            cur[m.group(1)] = m.group(2).strip()
    return dies


def at_ref(v):
    m = re.match(r'<0x([0-9a-f]+)>', v)
    return int(m.group(1), 16) if m else None


def at_int(v):
    m = re.match(r'(-?(?:0x[0-9a-f]+|\d+))', v)
    return int(m.group(1), 0) if m else None


def at_name(v):
    if v.startswith('(indirect'):
        return v.rsplit('): ', 1)[1]
    return v


class Types:
    def __init__(self, dies):
        self.d = dies

    def strip(self, off):
        """Follows typedef/const/volatile to the real type. Returns (die, first typedef name)."""
        name = None
        while off is not None:
            die = self.d[off]
            t = die['tag']
            if t == 'DW_TAG_typedef':
                name = name or at_name(die.get('DW_AT_name', ''))
            elif t not in ('DW_TAG_const_type', 'DW_TAG_volatile_type', 'DW_TAG_atomic_type'):
                return die, name
            off = at_ref(die.get('DW_AT_type', ''))
        return None, name

    def size(self, die):
        if die is None:
            raise Unconvertible('void type')
        t = die['tag']
        if 'DW_AT_byte_size' in die:
            return at_int(die['DW_AT_byte_size'])
        if t == 'DW_TAG_pointer_type':
            return 4
        if t == 'DW_TAG_array_type':
            elem, _ = self.strip(at_ref(die['DW_AT_type']))
            return self.size(elem) * self.count(die)
        raise Unconvertible('no size for %s' % t)

    def count(self, die):
        n = 1
        subs = [c for c in die['children'] if c['tag'] == 'DW_TAG_subrange_type']
        for s in subs:
            if 'DW_AT_count' in s:
                n *= at_int(s['DW_AT_count'])
            elif 'DW_AT_upper_bound' in s:
                n *= at_int(s['DW_AT_upper_bound']) + 1
            else:
                raise Unconvertible('array without bound')
        return n

    def array_dims(self, die):
        dims = []
        for s in die['children']:
            if s['tag'] != 'DW_TAG_subrange_type':
                continue
            if 'DW_AT_count' in s:
                dims.append(at_int(s['DW_AT_count']))
            elif 'DW_AT_upper_bound' in s:
                dims.append(at_int(s['DW_AT_upper_bound']) + 1)
            else:
                raise Unconvertible('array without bound')
        return dims


# ------------------------------------------------------------------------------------------- values
def decimal_to_f32(s):
    """Bits of decimal s rounded straight to binary32 (as the compiler does), not via a double."""
    from fractions import Fraction
    x = Fraction(s)
    near = struct.unpack('<I', struct.pack('<f', float(x)))[0]
    best = None
    for bits in (near - 1, near, near + 1):
        if bits < 0 or (bits >> 23) & 0xff == 0xff:
            continue
        d = abs(Fraction(struct.unpack('<f', struct.pack('<I', bits))[0]) - x)
        if best is None or d < best[0] or (d == best[0] and bits % 2 == 0):
            best = (d, bits)
    return struct.pack('<I', best[1])


def fmt_float(bits4):
    v = struct.unpack('<f', bits4)[0]
    if math.isnan(v) or math.isinf(v):
        raise Unconvertible('NaN/inf float')
    for p in range(1, 10):
        s = '%.*g' % (p, v)
        if decimal_to_f32(s) == bits4:
            break
    if 'e' in s and 1e-6 <= abs(v) < 1e9:
        from decimal import Decimal
        s = format(Decimal(s), 'f')
        s = s.rstrip('0') if '.' in s else s
        if s.endswith('.'):
            s += '0'
    if 'e' not in s and '.' not in s:
        s += '.0'
    return s + 'f'


def fmt_double(bits8):
    v = struct.unpack('<d', bits8)[0]
    if math.isnan(v) or math.isinf(v):
        raise Unconvertible('NaN/inf double')
    s = repr(v)
    if 'e' not in s and '.' not in s:
        s += '.0'
    return s


def c_string(bs):
    out = []
    for c in bs:
        ch = chr(c)
        if ch == '\\':
            out.append('\\\\')
        elif ch == '"':
            out.append('\\"')
        elif ch == '?':
            out.append('\\?')
        elif ch == '\n':
            out.append('\\n')
        elif ch == '\t':
            out.append('\\t')
        elif ch == '\r':
            out.append('\\r')
        else:
            out.append(ch)
    return '"' + ''.join(out) + '"'


def printable(bs):
    return all(32 <= c < 127 or c in (9, 10, 13) for c in bs)


class Converter:
    def __init__(self, exe, types, blocks, funcs, data_relocs, code_relocs):
        self.exe = exe
        self.t = types
        self.blocks = blocks  # sorted [(start, extent, storage_symbol, [(addr, size, name)])]
        self.starts = [b[0] for b in blocks]
        self.funcs = funcs  # retail addr -> function name
        self.data_relocs = data_relocs
        self.code_relocs = code_relocs
        self.used_funcs = set()
        self.literals = 0
        self.current_block = None

    # Where a retail data address lives now, as a C expression of type char*-compatible address.
    def data_target(self, v):
        import bisect
        i = bisect.bisect_right(self.starts, v) - 1
        if i < 0:
            raise Unconvertible('pointer 0x%08x into unnamed data' % v)
        start, extent, storage, names = self.blocks[i]
        if v >= start + extent:
            raise Unconvertible('pointer 0x%08x past every block' % v)
        if storage is not None and storage == self.current_block:
            # Inside the block being written, whose names are #undef'd there.
            return '(unsigned char*)&%s + 0x%x' % (storage, v - start)
        for addr, size, name, typ in names:
            if addr <= v < addr + max(size, 1):
                off = v - addr
                if off == 0:
                    if typ is not None and typ['tag'] == 'DW_TAG_array_type':
                        return name
                    return '&%s' % name
                if typ is not None and typ['tag'] == 'DW_TAG_array_type':
                    elem, _ = self.t.strip(at_ref(typ['DW_AT_type']))
                    es = self.t.size(elem)
                    dims = self.t.array_dims(typ)
                    if len(dims) == 1 and es and off % es == 0:
                        return '&%s[%d]' % (name, off // es)
                return '(char*)&%s + 0x%x' % (name, off)
        if storage is None:
            raise Unconvertible('pointer 0x%08x into a block without storage' % v)
        return '(unsigned char*)&%s + 0x%x' % (storage, v - start)

    def string_at(self, v):
        raw = self.exe.bytes(v, 4096)
        nul = raw.find(bytes(1))
        if nul < 0 or not printable(raw[:nul]):
            return None
        return c_string(raw[:nul])

    def pointer_value(self, a, v, as_int=False, char_target=False):
        if v == 0:
            return '0' if as_int else 'NULL'
        cast = '(int)' if as_int else '(void*)'
        if a in self.data_relocs and DATA_LO <= v < DATA_HI:
            target = self.data_target(v)
            if (char_target and RDATA_LO <= v < RDATA_HI and not target.startswith(('&', '(char*)&'))
                    and not re.match(r'\w+$', target)):
                # A read-only string with no name of its own: the literal itself (the loader compares
                # contents). Anything in .data keeps pointing at its storage: it may be written.
                lit = self.string_at(v)
                if lit is not None:
                    self.literals += 1
                    return lit
            if char_target and re.match(r'\w+$', target):
                return target
            note = ''
            if char_target and not as_int:
                lit = self.string_at(v)
                if lit is not None and len(lit) >= 8:
                    note = ' /* %s */' % lit.replace('*/', '* /')
            return cast + '(' + target + ')' + note
        if a in self.code_relocs and TEXT_LO <= v < TEXT_HI:
            if v in self.funcs:
                self.used_funcs.add(self.funcs[v])
                return cast + self.funcs[v]
            if as_int:
                return '0x%08x' % v
            # A text-range value without a body (data that happens to look like a code address).
            return '(void*)0x%08x' % v
        if DATA_LO <= v < DATA_HI or TEXT_LO <= v < TEXT_HI:
            if as_int:
                return None  # a plain number in that range; written as a number
            raise Unconvertible('pointer 0x%08x at 0x%08x is not in the reloc tables' % (v, a))
        return '(void*)0x%08x' % v

    def value(self, die, a, indent):
        """C initializer for an object of type die at retail address a, or None if all zero."""
        size = self.t.size(die)
        raw = self.exe.bytes(a, size)
        if not any(raw) and not any(x in self.data_relocs or x in self.code_relocs for x in range(a, a + size, 4)):
            return None
        tag = die['tag']
        if tag == 'DW_TAG_base_type':
            return self.base(die, a, raw)
        if tag == 'DW_TAG_enumeration_type':
            v = int.from_bytes(raw, 'little', signed=True)
            for c in die['children']:
                if c['tag'] == 'DW_TAG_enumerator' and at_int(c.get('DW_AT_const_value', 'x')) == v:
                    return at_name(c['DW_AT_name'])
            return str(v)
        if tag == 'DW_TAG_pointer_type':
            target, _ = self.t.strip(at_ref(die.get('DW_AT_type', '')))
            char_target = target is not None and target['tag'] == 'DW_TAG_base_type' and self.t.size(target) == 1
            return self.pointer_value(a, struct.unpack('<I', raw)[0], char_target=char_target)
        if tag == 'DW_TAG_array_type':
            return self.array(die, a, indent)
        if tag in ('DW_TAG_structure_type', 'DW_TAG_class_type'):
            return self.struct(die, a, raw, indent)
        if tag == 'DW_TAG_union_type':
            return self.union(die, a, raw, indent)
        raise Unconvertible('type %s' % tag)

    def base(self, die, a, raw):
        enc = die.get('DW_AT_encoding', '')
        size = len(raw)
        if '(float)' in enc:
            if size == 4:
                return fmt_float(raw)
            if size == 8:
                return fmt_double(raw)
            raise Unconvertible('long double')
        if size == 4 and (a in self.data_relocs or a in self.code_relocs):
            v = struct.unpack('<I', raw)[0]
            p = self.pointer_value(a, v, as_int=True)
            if p is not None:
                return p
        signed = 'signed' in enc and 'unsigned' not in enc
        v = int.from_bytes(raw, 'little', signed=signed)
        if '(boolean)' in enc:
            return str(v)
        if v < 0:
            return str(v)
        return str(v) if v < 0x10000 else '0x%x' % v

    def array(self, die, a, indent):
        elem, _ = self.t.strip(at_ref(die['DW_AT_type']))
        dims = self.t.array_dims(die)
        return self.array_dims(elem, dims, a, indent)

    def array_dims(self, elem, dims, a, indent):
        es = self.t.size(elem)
        for d in dims[1:]:
            es *= d
        n = dims[0]
        if len(dims) == 1 and elem['tag'] == 'DW_TAG_base_type' and es == 1:
            raw = self.exe.bytes(a, n)
            nul = raw.find(b'\0')
            text = raw if nul < 0 else raw[:nul]
            if text and printable(text) and (nul < 0 or not any(raw[nul:])):
                return c_string(text)
        vals = []
        for i in range(n):
            ea = a + i * es
            if len(dims) > 1:
                v = self.array_dims(elem, dims[1:], ea, indent + 1) if any(self.exe.bytes(ea, es)) or self.has_reloc(ea, es) else None
            else:
                v = self.value(elem, ea, indent + 1)
            vals.append(v)
        while vals and vals[-1] is None:
            vals.pop()
        zero = '0' if (len(dims) == 1 and elem['tag'] in ('DW_TAG_base_type', 'DW_TAG_enumeration_type', 'DW_TAG_pointer_type')) else '{0}'
        # Long zero runs become designated indices.
        items = []
        i = 0
        gap = False
        while i < len(vals):
            if vals[i] is None:
                j = i
                while j < len(vals) and vals[j] is None:
                    j += 1
                if j - i >= 4:
                    gap = True
                    i = j
                    continue
                for _ in range(i, j):
                    items.append((None, zero))
                i = j
                continue
            items.append((i if gap else None, vals[i]))
            gap = False
            i += 1
        return self.layout(['%s%s' % ('[%d] = ' % k if k is not None else '', v) for k, v in items], indent)

    def has_reloc(self, a, n):
        return any(x in self.data_relocs or x in self.code_relocs for x in range(a - a % 4, a + n, 4))

    def layout(self, items, indent):
        if not items:
            return '{0}'
        flat = '{' + ', '.join(items) + '}'
        if len(flat) + indent * 4 <= 100 and '\n' not in flat:
            return flat
        pad = '    ' * (indent + 1)
        lines = []
        cur = ''
        for it in items:
            if '\n' in it or len(it) > 40:
                if cur:
                    lines.append(cur.rstrip())
                    cur = ''
                lines.append(it + ',')
                continue
            if len(pad) + len(cur) + len(it) + 2 > 100 and cur:
                lines.append(cur.rstrip())
                cur = ''
            cur += it + ', '
        if cur:
            lines.append(cur.rstrip())
        return '{\n' + '\n'.join(pad + l for l in lines) + '\n' + '    ' * indent + '}'

    def members(self, die):
        return [c for c in die['children'] if c['tag'] == 'DW_TAG_member']

    def struct(self, die, a, raw, indent):
        size = len(raw)
        covered = bytearray(size)
        items = []
        for m in self.members(die):
            mt, _ = self.t.strip(at_ref(m['DW_AT_type']))
            off = at_int(m.get('DW_AT_data_member_location', '0'))
            name = at_name(m['DW_AT_name']) if 'DW_AT_name' in m else None
            if 'DW_AT_bit_size' in m:
                bits = at_int(m['DW_AT_bit_size'])
                if 'DW_AT_data_bit_offset' in m:
                    bitoff = at_int(m['DW_AT_data_bit_offset'])
                else:
                    raise Unconvertible('old-style bitfield')
                word = int.from_bytes(raw, 'little')
                v = (word >> bitoff) & ((1 << bits) - 1)
                for k in range(bitoff // 8, (bitoff + bits + 7) // 8):
                    covered[k] = 1
                if v:
                    if name is None:
                        raise Unconvertible('anonymous bitfield')
                    items.append('.%s = %d' % (name, v))
                continue
            if mt is None or (mt['tag'] == 'DW_TAG_array_type' and not [s for s in mt['children'] if 'DW_AT_count' in s or 'DW_AT_upper_bound' in s]):
                continue  # flexible array member
            ms = self.t.size(mt)
            for k in range(off, min(off + ms, size)):
                covered[k] = 1
            v = self.value(mt, a + off, indent + 1)
            if v is None:
                continue
            if name is None:
                raise Unconvertible('anonymous member with data')
            items.append('.%s = %s' % (name, v))
        for k in range(size):
            if raw[k] and not covered[k]:
                raise Unconvertible('padding byte +0x%x holds data' % k)
        return self.layout(items, indent)

    def union(self, die, a, raw, indent):
        size = len(raw)
        for m in self.members(die):
            mt, _ = self.t.strip(at_ref(m['DW_AT_type']))
            if mt is None or 'DW_AT_name' not in m or 'DW_AT_bit_size' in m:
                continue
            try:
                if self.t.size(mt) != size:
                    continue
                v = self.value(mt, a, indent + 1)
            except Unconvertible:
                continue
            return '{.%s = %s}' % (at_name(m['DW_AT_name']), v if v is not None else '{0}')
        raise Unconvertible('union without a full-size member')


# ---------------------------------------------------------------------------------------- the build
def read_relocs(path):
    text = open(path).read()
    data_part, code_part = text.split('standalone_code_relocs[]')
    data = set(int(x, 16) for x in re.findall(r'0x[0-9a-fA-F]{8}', data_part.split('standalone_data_relocs[]')[1]))
    code = set(int(x, 16) for x in re.findall(r'0x[0-9a-fA-F]{8}', code_part))
    return data, code


def read_funcs(hook_generated):
    funcs = {}
    for m in re.finditer(r'hook_install\("(\w+)", \(uint32_t\)(\w+), \(uint32_t\)(0x[0-9a-fA-F]+)', open(hook_generated).read()):
        funcs.setdefault(int(m.group(3), 16), m.group(2))
    return funcs


def header_includes(hook_generated):
    return [l for l in open(hook_generated).read().splitlines() if l.startswith('#include "') and 'hook_mode' not in l]


def dwarf_types(build_dir, globals_h):
    tu = os.path.join(build_dir, 'data_types_tu.c')
    obj = os.path.join(build_dir, 'data_types_tu.o')
    lines = ['#include "globals.h"']
    for name, ptr_type, addr in owned.read_globals(globals_h):
        decl = '__typeof__(*(%s)0) dw__%s;' % (ptr_type, name)
        lines.append(('extern ' + decl) if owned.unsized(ptr_type) else decl)
    open(tu, 'w', encoding='ascii').write('\n'.join(lines) + '\n')
    subprocess.check_call(['gcc', '-g', '-c', '-w', '-fno-eliminate-unused-debug-types', '-DINCLUDE_DX_HEADERS=1',
                           '-DGLFW_INCLUDE_NONE=1', '-I' + os.path.join(ROOT, 'src'),
                           '-I' + os.path.join(ROOT, 'src', 'generated'), tu, '-o', obj])
    text = subprocess.check_output(['objdump', '--dwarf=info', obj]).decode('latin-1')
    dies = parse_dwarf(text)
    var_types = {}
    for die in dies.values():
        if die['tag'] == 'DW_TAG_variable':
            n = at_name(die.get('DW_AT_name', ''))
            if n.startswith('dw__'):
                var_types[n[4:]] = at_ref(die.get('DW_AT_type', ''))
    return Types(dies), var_types


def declarator(ptr_type, name, marker='SWR_DATA(%s)'):
    """C declaration of `name` for a globals.h pointer type such as "float*" or "int(*)[4]"."""
    t = ptr_type.strip()
    n = marker % name
    m = re.fullmatch(r'([\w *]+?)\s*\((\*+)\)(.*)', t)
    if not m:
        return '__typeof__(*(%s)0) %s' % (t, n)
    base, stars, rest = m.group(1).strip(), m.group(2)[1:], m.group(3).strip()
    if stars:
        return '%s (%s%s)%s' % (base, stars, n, rest)
    sep = '' if base.endswith('*') else ' '
    return '%s%s%s%s' % (base, sep, n, rest)


# ------------------------------------------------------------------------------- blocks of storage
# A block is a named global plus whatever follows it up to the next named global (bytes the code
# may reach through it), or several overlapping names. It becomes one packed struct, so its layout
# is retail's byte for byte: named globals are members of their own type, overlapping ones share
# an anonymous union, and the unnamed bytes between them become DAT_<address> members typed by what
# they hold (strings, string tables, pointers, floats, words, bytes).

def nice_float(bits):
    e = (bits >> 23) & 0xff
    if not 100 <= e <= 154:
        return None
    try:
        s = fmt_float(struct.pack('<I', bits))
    except Unconvertible:
        return None
    digits = re.sub(r'[^0-9]', '', s.split('e')[0].rstrip('f')).strip('0')
    return s if len(digits) <= 6 else None


def gap_members(conv, lo, hi):
    """[(decl, init or None)] for the unnamed bytes [lo, hi)."""
    exe = conv.exe
    raw = exe.bytes(lo, hi - lo)
    if not any(raw) and not conv.has_reloc(lo, hi - lo):
        return [('unsigned char DAT_%08x[0x%x]' % (lo, hi - lo), None)]
    cells = []  # (kind, addr, size, value)
    p = lo
    while p < hi:
        b = raw[p - lo]
        if p % 4 or p + 4 > hi:
            cells.append(('b', p, 1, b))
            p += 1
            continue
        v = struct.unpack_from('<I', raw, p - lo)[0]
        if v and (p in conv.data_relocs or p in conv.code_relocs):
            val = conv.pointer_value(p, v, char_target=True)
            if val.startswith('"'):
                cells.append(('s', p, 4, val))
            elif not val.startswith('(void*)0x'):
                cells.append(('p', p, 4, val))
            else:
                cells.append(('u', p, 4, '0x%08x' % v))
            p += 4
            continue
        nul = raw.find(bytes(1), p - lo)
        if nul > p - lo:
            text = raw[p - lo:nul]
            end = (nul + 1 + 3) & ~3
            if (len(text) >= 3 and printable(text) and any(chr(c).isalpha() for c in text) and end <= hi - lo
                    and not any(raw[nul:end]) and not conv.has_reloc(p, end - (p - lo))):
                cells.append(('str', p, end - (p - lo), c_string(text)))
                p = lo + end
                continue
        if v == 0:
            cells.extend(('b', p + k, 1, 0) for k in range(4))
        elif nice_float(v):
            cells.append(('f', p, 4, nice_float(v)))
        else:
            cells.append(('u', p, 4, '0x%08x' % v))
        p += 4
    members = []
    i = 0
    ctype = {'b': 'unsigned char', 'u': 'unsigned int', 'f': 'float', 'p': 'void*', 's': 'char*'}
    while i < len(cells):
        kind, a = cells[i][0], cells[i][1]
        if kind == 'str':
            members.append(('char DAT_%08x[%d]' % (a, cells[i][2]), cells[i][3]))
            i += 1
            continue
        j = i
        while j < len(cells) and cells[j][0] == kind:
            j += 1
        run = cells[i:j]
        vals = [c[3] for c in run]
        if kind == 'b':
            nz = [k for k, x in enumerate(vals) if x]
            init = None if not nz else conv.layout(['0x%02x' % x for x in vals[:nz[-1] + 1]], 1)
            members.append(('unsigned char DAT_%08x[%d]' % (a, len(run)), init))
        elif len(run) == 1:
            members.append(('%s DAT_%08x' % (ctype[kind], a), vals[0]))
        else:
            members.append(('%s DAT_%08x[%d]' % (ctype[kind], a, len(run)), conv.layout(vals, 1)))
        i = j
    return members


def member_size(types, die, size):
    return size if size else None


def convert_block(conv, types, ptr_types, start, extent, storage, names):
    """Text of the C definition of one block (raises Unconvertible)."""
    conv.current_block = storage
    items = []
    for k, (addr, size, name, die) in enumerate(names):
        if die is None:
            raise Unconvertible('%s has no type' % name)
        decl = declarator(ptr_types[name], name, '%s')
        if size == 0:
            # Unsized array: as long as the room before the next name.
            nxt = min([a for a, s, n, d in names if a > addr] + [start + extent])
            elem, _ = types.strip(at_ref(die['DW_AT_type']))
            es = types.size(elem)
            if (nxt - addr) % es:
                raise Unconvertible('%s: unsized array does not fit' % name)
            size = nxt - addr
            decl = decl.replace('[]', '[%d]' % (size // es))
            value = conv.array_dims(elem, [size // es], addr, 1)
        else:
            # The C type's own size; any extent past it is unnamed bytes of the block.
            size = types.size(die)
            value = conv.value(die, addr, 1)
        items.append((addr, size, name, decl, value))
    items.sort(key=lambda x: (x[0], -x[1]))
    members = []
    pos = start
    i = 0
    while i < len(items):
        cs, cend = items[i][0], items[i][0] + items[i][1]
        j = i + 1
        while j < len(items) and items[j][0] < cend:
            cend = max(cend, items[j][0] + items[j][1])
            j += 1
        cluster = items[i:j]
        if cs > pos:
            members += gap_members(conv, pos, cs)
        if len(cluster) == 1:
            members.append((cluster[0][3], cluster[0][4]))
        else:
            # The largest name carries the initial value; bytes of the overlap it does not reach
            # (retail's 3-entry swrSound_recentSfxRing runs into the float table after it) are
            # byte pads around it in the same anonymous struct.
            lead = max(cluster, key=lambda c: (c[1], -c[0]))
            pre, post = lead[0] - cs, cend - (lead[0] + lead[1])
            inits = []
            for lo, n in ((cs, pre), (lead[0] + lead[1], post)):
                if n and conv.has_reloc(lo, n):
                    raise Unconvertible('pointer in the overlap 0x%08x-0x%08x' % (cs, cend))
            parts = []
            for a, s, n, d, v in cluster:
                if n == lead[2]:
                    if not pre and not post:
                        parts.append('        %s;' % d)
                        continue
                    fields = []
                    for lo, cnt, f in ((cs, pre, None), (lead[0] + lead[1], post, None)):
                        if not cnt:
                            continue
                        raw = conv.exe.bytes(lo, cnt)
                        fields.append((lo, 'unsigned char DAT_%08x[%d];' % (lo, cnt)))
                        if any(raw):
                            nz = max(k for k in range(cnt) if raw[k])
                            inits.append(('DAT_%08x' % lo, conv.layout(['0x%02x' % x for x in raw[:nz + 1]], 1)))
                    body_fields = [f for lo, f in fields if lo < lead[0]] + ['%s;' % d] + [f for lo, f in fields if lo > lead[0]]
                    parts.append('        struct __attribute__((packed)) { %s };' % ' '.join(body_fields))
                elif a == cs:
                    parts.append('        %s;' % d)
                else:
                    parts.append('        struct __attribute__((packed)) { unsigned char _at_%s[0x%x]; %s; };' % (n, a - cs, d))
            body = 'union __attribute__((packed)) {\n' + '\n'.join(parts) + '\n    }'
            members.append((body, None))
            if lead[4] is not None:
                members.append((None, (lead[2], lead[4])))
            for init in inits:
                members.append((None, init))
        pos = max(pos, cend)
        i = j
    if pos < start + extent:
        members += gap_members(conv, pos, start + extent)
    conv.current_block = None

    names_only = [it[2] for it in items]
    out = ['// 0x%08x, 0x%x bytes' % (start, extent)]
    for n in names_only:
        out.append('#pragma push_macro("%s")' % n)
        out.append('#undef %s' % n)
    out.append('struct __attribute__((packed)) %s {' % storage)
    inits = []
    named_inits = {it[2]: it[4] for it in items}
    for decl, init in members:
        if decl is None:
            inits.append('    .%s = %s,' % init)
            continue
        out.append('    %s;' % decl)
        m = re.search(r'\b(DAT_[0-9a-f]{8}|%s)\b' % '|'.join(map(re.escape, names_only)), decl) if not decl.startswith('union') else None
        if m is None:
            continue
        name = m.group(1)
        if init is not None:
            inits.append('    .%s = %s,' % (name, init))
    if inits:
        out.append('} SWR_BLOCK(%s) __attribute__((aligned(16))) = {' % storage)
        out += inits
        out.append('};')
    else:
        out.append('} SWR_BLOCK(%s) __attribute__((aligned(16)));' % storage)
    out.append('_Static_assert(sizeof(struct %s) == 0x%x, "%s size");' % (storage, extent, storage))
    for a, s, n, d, v in items:
        out.append('_Static_assert(offsetof(struct %s, %s) == 0x%x, "%s");' % (storage, n, a - start, n))
    for n in reversed(names_only):
        out.append('#pragma pop_macro("%s")' % n)
    return '\n'.join(out) + '\n'


def module_of(name):
    m = re.match(r'([a-zA-Z0-9]+?)_', name)
    if not m or name.startswith(('DAT_', 'PTR_', 'FUN_')):
        return 'misc'
    return m.group(1)


def main():
    exe_path, build_dir, out_dir = sys.argv[1], sys.argv[2], sys.argv[3]
    only = re.compile(sys.argv[4]) if len(sys.argv) > 4 else None
    globals_h = os.path.join(ROOT, 'src', 'generated', 'globals.h')
    sizes_txt = os.path.join(build_dir, 'owned', 'global_sizes.txt')
    hook_generated = os.path.join(ROOT, 'src', 'generated', 'hook_generated.c')

    exe = Exe(exe_path)
    types, var_types = dwarf_types(build_dir, globals_h)
    g = owned.read_globals(globals_h)
    ptr_types = {n: t for n, t, a in g}
    sizes = {}
    for line in open(sizes_txt):
        n, a, s = line.split()
        sizes[n] = (int(s), int(a, 16))
    for n, e in owned.read_extents(os.path.join(ROOT, 'standalone', 'owned_extents.txt')).items():
        if n in sizes:
            sizes[n] = (max(sizes[n][0], e), sizes[n][1])
    groups = owned.storage_groups(g, sizes)

    blocks = []
    for grp in groups:
        names = grp['names']
        plain = len(names) == 1 and names[0][1] == grp['extent'] and not owned.SDK_NAME.match(names[0][2])
        storage = None if plain else 'swr_own_' + names[0][2]
        if grp['start'] < DATA_LO:
            storage = None
        nm = []
        for addr, size, name, pt in names:
            die, _ = types.strip(var_types.get(name))
            nm.append((addr, size, name, die))
        blocks.append((grp['start'], grp['extent'], storage, nm))

    data_relocs, code_relocs = read_relocs(os.path.join(ROOT, 'standalone', 'data_relocs.c'))
    conv = Converter(exe, types, blocks, read_funcs(hook_generated), data_relocs, code_relocs)

    out = collections.defaultdict(list)
    skipped = []
    done = 0
    nblocks = 0
    for start, extent, storage, names in blocks:
        if storage is None or start < DATA_LO:
            continue
        if only and not any(only.search(n[2]) for n in names):
            continue
        try:
            text = convert_block(conv, types, ptr_types, start, extent, storage, names)
        except Unconvertible as e:
            conv.current_block = None
            skipped.append('%-40s 0x%08x block: %s' % (names[0][2], start, e))
            continue
        out[module_of(names[0][2])].append(text)
        nblocks += 1
    for start, extent, storage, names in blocks:
        if storage is not None or start < DATA_LO:
            continue
        addr, size, name, die = names[0]
        if only and not only.search(name):
            continue
        try:
            if die is None:
                raise Unconvertible('no type')
            v = conv.value(die, addr, 0)
        except Unconvertible as e:
            skipped.append('%-40s 0x%08x %s' % (name, addr, e))
            continue
        decl = declarator(ptr_types[name], name)
        text = '// 0x%08x\n%s%s;\n' % (addr, decl, '' if v is None else ' = ' + v)
        out[module_of(name)].append(text)
        done += 1

    for mod in [m for m, d in out.items() if len(d) < 8 and m != 'misc']:
        out['misc'] += out.pop(mod)
    os.makedirs(out_dir, exist_ok=True)
    for old in os.listdir(out_dir):
        if old.endswith('_data.c'):
            os.remove(os.path.join(out_dir, old))
    includes = header_includes(hook_generated)
    for mod, defs in sorted(out.items()):
        body = ['// Initial values of retail globals, from SWEP1RCR.EXE (standalone/tools/gen_data_c.py).',
                '// SWR_DATA(name) marks a global defined here; the standalone loader leaves it alone.',
                '#include "swr_data.h"', ''] + includes + [''] + defs
        open(os.path.join(out_dir, mod + '_data.c'), 'w', encoding='ascii', newline='\n').write('\n'.join(body))
    imp = ['// Imports of SWEP1RCR.EXE (standalone/tools/gen_data_c.py): the standalone loads each DLL and',
           '// writes each symbol into its import address table slot at startup, in this order.',
           '#include "swr_data.h"', '', 'const SwrImport swr_imports[] = {']
    for slot, dll, name, ordinal in exe.imports():
        imp.append('    {0x%08x, "%s", %s, %d},' % (slot, dll, '"%s"' % name if name else 'NULL', ordinal))
    imp += ['};', 'const int swr_import_count = sizeof(swr_imports) / sizeof(swr_imports[0]);', '']
    open(os.path.join(out_dir, 'imports_data.c'), 'w', encoding='ascii', newline='\n').write('\n'.join(imp))
    open(os.path.join(build_dir, 'data_skipped.txt'), 'w').write('\n'.join(skipped) + '\n')
    print('%d string literals' % conv.literals)
    print('%d blocks converted' % nblocks)
    print('%d globals converted into %d files, %d skipped (%s)' % (done, len(out), len(skipped),
                                                                os.path.join(build_dir, 'data_skipped.txt')))


if __name__ == '__main__':
    main()
