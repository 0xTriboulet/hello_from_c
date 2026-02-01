# hello_from_c

A C program that demonstrates calling Rust code from C using cmkr.

## Overview

This project uses [cmkr](https://github.com/build-cpp/cmkr) to build a C executable that links against a Rust static library from [hello_from_rust](https://github.com/0xTriboulet/hello_from_rust).

## Building

1. Generate the CMake configuration:
   ```bash
   cmake -P cmkr.cmake
   ```

2. Build the project:
   ```bash
   cmake --build build
   ```

3. Run the executable:
   ```bash
   ./build/hello_from_c
   ```

## Requirements

- CMake 3.15 or higher
- C compiler
- Rust toolchain (cargo)
- cmkr (automatically bootstrapped)

## Project Structure

- `cmake.toml` - Project configuration for cmkr
- `src/main.c` - Main C source file
- `cmkr.cmake` - cmkr bootstrap script
