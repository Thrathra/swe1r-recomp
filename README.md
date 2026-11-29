# swe1r-recomp

Star Wars Episode I: Racer (PC, 1999) rebuilt from its reverse-engineered source as a native
Windows executable, `swe1r_standalone.exe`. No retail code runs: every function is compiled from
`src/`, the reimplementation maintained in [SW_RACER_RE](https://github.com/tim-tim707/SW_RACER_RE).

The game's data sections (`.rdata` / `.data`) and assets are **not** included. At startup the
loader reads them from your own copy of `SWEP1RCR.EXE`, so you need an installed copy of the game.

## How it works

- `src/` holds the game code, one body per retail function, each tagged with its retail address.
- `standalone/standalone_main.c` loads `SWEP1RCR.EXE` from the working directory, copies its
  data into storage this EXE owns (every named global is a real variable, see
  `standalone/tools/gen_owned_globals.py`), and relocates the pointers inside that data
  (`standalone/data_relocs.c`, from `standalone/tools/gen_data_relocs.py`). Code pointers stored
  in data are redirected to our bodies.
- Nothing is mapped at a retail address; the EXE is built with ASLR.
- `src/data/*.c` holds retail globals' initial values as C (`SWR_DATA(name)` marks each one),
  converted from the EXE by `standalone/tools/gen_data_c.py`. The loader neither copies nor
  relocates these; at startup it checks each one against what the EXE would have given it and
  logs any `data mismatch` in `standalone.log`. A global followed by unnamed bytes, or several
  overlapping names, is one packed struct (`SWR_BLOCK(swr_own_<name>)`) whose unnamed bytes are
  `DAT_<address>` members. Still from the EXE: the import address table and the block holding
  it, `swrSound_recentSfxRing`, and the unnamed start of `.rdata`.
- `standalone/standalone_crt.c` serves the C runtime the game imported; `standalone_compat.c`
  and `standalone_ddraw.c` cover the DirectInput data formats and DirectDraw loading.

The game still renders through DirectDraw/Direct3D, reads input through DirectInput, plays audio
through A3D, and plays movies through `Smush.dll`, exactly as retail does. A DirectDraw wrapper such as
DDrawCompat or dgVoodoo in the game folder is recommended on modern Windows.

## Build

Requirements: an i686 MinGW toolchain (WinLibs GCC 13.2 i686, or clang via
`cmake/toolchains/clang-mingw-i686.cmake`), CMake >= 3.16, Python 3 with `jinja2`.

```
cmake -S . -B build -G "MinGW Makefiles" -DCMAKE_BUILD_TYPE=Release
cmake --build build -j
```

The generated sources (`src/generated/`) are produced by `scripts/GenerateHooks.py` and
`scripts/GenerateGlobalHeaderFromSymbols.py`; run both once before the first configure.

To regenerate `src/data` (after a build, which provides `build/owned/global_sizes.txt`):

```
python standalone/tools/gen_data_c.py <path to SWEP1RCR.EXE> build src/data
```

## Run

Start `build/swe1r_standalone.exe` with the game directory (the folder that holds
`SWEP1RCR.EXE`) as the working directory. It writes `standalone.log` there.

Selecting a profile writes save files under `data/player` and `data/config`, as the retail game does.
