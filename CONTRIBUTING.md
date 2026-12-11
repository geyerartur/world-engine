# Contributing

Contributions to World Engine are welcome.

## Development setup

Requirements:

- CMake 3.20 or newer
- GNAT
- GPRbuild
- Alire
- Clang-format

Clone the repository:

```bash
git clone https://github.com/YOUR_USERNAME/world-engine.git
cd world-engine
```

Build the project:

```bash
cmake -S . -B build
cmake --build build --parallel
```

## Coding conventions

### Ada

- Use Ada 2022.
- Follow GNAT coding conventions.
- Use three-space indentation.
- Prefer strong typing and explicit interfaces.
- Avoid unnecessary global state.

### C

- Use C11.
- Use four-space indentation.
- Follow the repository's `.clang-format` configuration.
- Keep the public API ABI-compatible.
- Avoid exposing internal implementation details.

## Architecture

- Keep simulation subsystems modular.
- Separate simulation logic from the public C API.
- Keep ownership of world state inside the library.
- Avoid unnecessary external dependencies.
- Preserve deterministic behavior where practical.

## Pull requests

1. Create a branch for your changes.
2. Keep changes focused.
3. Ensure the project builds successfully.
4. Run relevant tests.
5. Check formatting.
6. Submit a pull request describing the changes.

## Commit messages

Follow Conventional Commits.

Examples:

- `feat: add thermal evolution`
- `fix: correct crust thickness calculation`
- `refactor: separate mantle simulation`
- `test: add differentiation tests`
- `docs: update API documentation`
- `build: configure shared library output`

## Reporting issues

Use the GitHub issue templates to report bugs or suggest improvements.