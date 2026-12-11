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

- GNAT
- GPRbuild
- Alire

```bash
alr build
```

## Usage

The public C API is provided through `include/world_engine.h`.

Documentation and usage examples will be added as the API stabilizes.

## License

World Engine is licensed under the MIT License. See [LICENSE](LICENSE).