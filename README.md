# LVGL Arc Demo

A simple LVGL project demonstrating a customizable arc widget.

## Features

- Configurable arc range
- Adjustable start/end angles
- Progress visualization
- LVGL v8/v9 compatible

## Screenshot
<img width="332" height="513" alt="image" src="https://github.com/user-attachments/assets/21a50152-08ca-4cfc-add2-d120eeeaaeeb" />

## Build
## Build

```bash
cmake -B build
cmake --build build -j4
```

## Run

After a successful build, run the LVGL simulator with:

```bash
./bin/main
```

This command works on Linux and WSL (Windows Subsystem for Linux).

## Requirements

* CMake
* GCC/G++ or Clang
* LVGL and simulator dependencies

## Notes

If the executable is generated in a different location, adjust the path accordingly.

## License
MIT License

Copyright (c) 2026 Dhruv Dave
