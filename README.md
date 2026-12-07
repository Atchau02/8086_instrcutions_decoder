# 8086 Instruction Decoder

An 8086 instruction decoder implemented in C++ as part of following Casey Muratori's [Performance-Aware Programming Series](https://www.computerenhance.com/).

The goal of this project is to understand how machine instructions are encoded and how to decode binary data into human-readable assembly instructions.

## Overview

The decoder reads binary data containing 8086 machine instructions and translates it into their corresponding assembly representations.

This project explores:

- 8086 instruction encoding and formats
- Binary data parsing
- Bitwise operations and bit manipulation
- Instruction decoding
- Low-level computer architecture
- Performance-aware C++ programming

## Technologies

- **Language:** C++
- **Build System:** CMake
- **Standard:** C++23

## Building

### Prerequisites

- C++ compiler with C++23 support
- CMake

### Build

Clone the repository:

```bash
git clone <repository-url>
cd <project-directory>
```

Configure the project:

```bash
cmake -S . -B build
```

Build:

```bash
cmake --build build
```

Run the executable:

```bash
./build/8086_decoder <filename>
```

Adjust the executable name if necessary.

## Project Structure

```text
.
├── CMakeLists.txt
├── README.md
├── include/
├── src/
└── build/          # Generated build files (ignored)
```

## Learning Resources

- [Performance-Aware Programming Series](https://www.computerenhance.com/)

## Goals

- [X] Read binary input files
- [ ] Decode 8086 instructions
- [ ] Handle instruction encoding formats
- [ ] Decode addressing modes
- [ ] Produce human-readable assembly output
- [ ] Test decoder against known instruction sequences
- [ ] Explore performance improvements

## License

This project is intended for educational purposes.
