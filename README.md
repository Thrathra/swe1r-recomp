# swe1r-recomp

Star Wars Episode I: Racer (PC, 1999) reimplementation/port work based on the reverse-engineered
source in [SW_RACER_RE](https://github.com/tim-tim707/SW_RACER_RE).

This `crossplatform` branch contains an in-progress native port target (`swe1r_port`) using SDL3
(window/input/audio) and the SDL3 GPU API (rendering). The goal is to run the decompiled game
logic with port-side platform/rendering/audio/movie backends instead of the original
Windows/DirectX runtime.

See `BUILD_PORT.md` for build/run instructions.

## Status (SDL3 port)

- Linux i686 build is the primary validated target (32-bit retail data/code model).
- Windows/macOS CMake/build plumbing is present, but runtime support is not at parity (macOS has no
  32-bit support for the retail model; Windows is best-effort via a 32-bit toolchain).
- Implemented/bring-up areas: DDraw/D3D compatibility path backed by SDL3 GPU, SDL3 input/window
  pump, A3D/audio backend, SMUSH playback integration (`third_party/smushplay`, patched), and a
  minimal TCP/IP DirectPlay/stdComm LAN shim.
- Still in-progress: rendering/presentation edge cases, gameplay bring-up, multiplayer sync/lobby
  robustness, and general compatibility.

## How it works

- `src/` contains the decompiled/reimplemented game code (retail-address-tagged functions).
- `src/data/*.c` contains retail global initial data converted from the EXE.
- `src/Port/` contains the SDL3/compatibility port layer (windowing, Win32 shims, DDraw/D3D
  translation, audio, networking, SMUSH bridge).
- `third_party/smushplay/` is a submodule used for SMUSH movie playback (local patch tracked in
  `third_party/patches/smushplay-port.patch`).
- The SDL3 port currently loads `SWEP1RCR.EXE` (raw data image/bootstrap) from the game directory
  (`SWR_EXE` / current directory).

## Build / Run

Use `BUILD_PORT.md` for the full, current instructions. Quick Linux (i686 multilib) example:

```sh
PKG_CONFIG_PATH=/usr/lib32/pkgconfig \
cmake -S . -B /tmp/swe1r-build -DSWR_PORT=ON -DPYTHON_EXECUTABLE=/usr/bin/python3
cmake --build /tmp/swe1r-build -j4

cd '/path/to/STAR WARS Racer'
SWR_EXE='./SWEP1RCR.EXE' /tmp/swe1r-build/swe1r_port
```

## Notes

- Game assets are **not** included. Use files from an installed copy of the game.
- The original Windows standalone target (`swe1r_standalone.exe`) still exists in the CMake/build
  setup, but this branch's active work is the SDL3 cross-platform port.
