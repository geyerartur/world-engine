# World Engine

A modular planetary evolution and geological simulation library written in Ada, exposed through a C ABI.

World Engine aims to simulate the formation and evolution of terrestrial planets, from their initial molten state through thermal differentiation, geological development, tectonic activity, and mineral formation.

## Features

Work in progress.

- [ ] Planet initialization
- [ ] Thermal evolution
- [ ] Core and mantle differentiation
- [ ] Crust formation
- [ ] Tectonic simulation
- [ ] Geological processes
- [ ] Mineral and resource distribution
- [ ] World state serialization
- [ ] C API

## Architecture

World Engine is implemented in Ada and exposes a C-compatible API.

## Building

Requirements:

- CMake 3.20 or newer
- GNAT
- GPRbuild
- Alire

```bash
cmake -S . -B build
cmake --build build --parallel
```

CMake uses Alire/GPRbuild to compile the Ada engine as a position-independent static library, then links it into the platform's shared library. The final library is placed in the active CMake build directory's `final/` subdirectory (for example, `build/final/libworld_engine.dll` with MinGW, `build/final/libworld_engine.so` on Linux, or `build/final/libworld_engine.dylib` on macOS).

## Usage

The public C API is declared in `include/world_engine/world_engine.h`. The C functions are wrappers around Ada-exported backend functions. The current placeholder lifecycle functions return zero for success; engine state management is not implemented yet.

Applications link to the shared library and call `world_engine_abi_version`, `world_engine_initialize`, and `world_engine_shutdown`.

## License

World Engine is licensed under the MIT License. See [LICENSE](LICENSE).