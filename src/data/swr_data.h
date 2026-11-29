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

#endif
