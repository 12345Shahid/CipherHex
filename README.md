# CipherHex

CipherHex is a lightweight, efficient command-line utility for encrypting and decrypting files using a bitwise XOR algorithm. It is designed for simplicity and portability.

## Features

- **XOR Encryption**: Uses a customizable multi-byte key for encryption and decryption.
- **Fast Performance**: Optimized for streaming large files using buffered I/O.
- **Pure C**: Dependency-free, requiring only standard C libraries.
- **Cross-Platform**: Compiles easily on any system with a C compiler (GCC/Clang/MSVC).

## How It Works

The tool applies a XOR bitwise operation between the input file's data and a repetitive key provided by the user. Since XOR is its own inverse, the same command is used for both encryption and decryption.

## Installation

To compile CipherHex, use any C compiler:

```bash
gcc cipherhex.c -o cipherhex
```

## Usage

To encrypt or decrypt a file:

```bash
./cipherhex <input_file> <output_file> <encryption_key>
```

### Example

**Encrypting a file:**
```bash
./cipherhex document.txt document.hex mySecretKey123
```

**Decrypting a file:**
```bash
./cipherhex document.hex restored.txt mySecretKey123
```

## License

This project is licensed under the MIT License.
