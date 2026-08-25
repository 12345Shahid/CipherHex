# CipherHex

CipherHex is a lightweight, high-performance command-line utility for encrypting and decrypting files using a bitwise XOR algorithm. Written in pure C, it requires zero external dependencies and demonstrates low-level systems programming concepts.

## 🎯 Purpose
To provide a fast, portable encryption tool capable of streaming large files through a buffered I/O pipeline without consuming massive amounts of memory.

## 📸 Architecture & Workflow

```mermaid
flowchart LR
    Input["Input File"] --> Buffer["Buffered I/O (fread)"]
    Buffer --> XOR{"XOR Operation"}
    Key["Multi-byte Secret Key"] --> XOR
    XOR --> OutBuffer["Buffered I/O (fwrite)"]
    OutBuffer --> Output["Output File"]
    
    style XOR fill:#f9f,stroke:#333,stroke-width:2px
```

## ✨ Features
*   **XOR Stream Encryption**: Applies a rolling, multi-byte key via bitwise XOR operations. Because XOR is its own inverse, the same algorithm (and command) is used for both encryption and decryption.
*   **Constant Memory Footprint**: Uses a fixed 1KB buffer (`unsigned char chikichiki[1024]`) to process files of any size (even gigabytes) without memory spikes.
*   **Cross-Platform Portability**: Strictly uses standard C libraries (`stdio.h`, `stdlib.h`, `string.h`), ensuring it compiles seamlessly on GCC, Clang, or MSVC.

## 💻 Code Style Note
*This project intentionally features "weird code" formatting and non-English variable names (e.g., `magaj_pacho`, `chikichiki`, `shob_shesh`) as a stylistic experiment. The underlying logic remains highly optimized C code.*

## ⚙️ Setup & Installation

### Prerequisites
*   A C Compiler (GCC recommended)

### 1. Compile the Source
```bash
gcc cipherhex.c -o cipherhex
```

### 2. Usage
To encrypt (or decrypt) a file, provide the input path, output path, and your secret key:

```bash
# Encrypting a file
./cipherhex document.txt document.hex mySecretKey123

# Decrypting the same file
./cipherhex document.hex restored.txt mySecretKey123
```

## ⚠️ Limitations & Future Improvements
- **Security:** XOR encryption is highly susceptible to known-plaintext attacks. This tool is designed for educational/obfuscation purposes, not cryptographic security.
- **Improvement:** Implement CBC (Cipher Block Chaining) to prevent repetitive key vulnerabilities.

---
*Created by [Shahid](https://github.com/12345Shahid)*
