#ifndef SWR_DATA_H
#define SWR_DATA_H

#include "globals.h"

// Marks the definition of a retail global whose initial value is written in C (src/data/*.c).
// standalone/tools/gen_owned_globals.py finds these, and the standalone loader then neither copies
// the global from SWEP1RCR.EXE nor relocates it; it only checks it against the EXE at startup.
#define SWR_DATA(name) name

// Marks the definition of a block of retail storage written in C: a packed struct holding the
// named globals that share it and the unnamed bytes around them (DAT_<address> members).
#define SWR_BLOCK(name) name

#include <stddef.h>

// One import of the retail EXE (src/data/imports_data.c): the import address table slot it fills
// (retail address), its DLL, and its symbol name, or its ordinal when name is NULL.
typedef struct SwrImport {
    unsigned int slot;
    const char* dll;
    const char* name;
    unsigned short ordinal;
} SwrImport;

extern const SwrImport swr_imports[];
extern const int swr_import_count;

#endif
