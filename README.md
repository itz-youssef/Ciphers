# Classical Ciphers | C++ Encryption Exercises

A team programming exercise implementing several historic cipher techniques as reversible text transformations. My contribution was the Rail Fence cipher implementation.

## What it implements

- Atbash-style substitution.
- Baconian encoding and decoding.
- Rail Fence transposition with a configurable number of rails.
- Interactive menu for encryption and decryption.

## Source layout

- [`CS112_A2_T2__S21_S22_20230544_20230542_20230519.cpp`](CS112_A2_T2__S21_S22_20230544_20230542_20230519.cpp) — Combined cipher implementations and menu.

## Getting started

Requires a C++17-compatible compiler. From the repository root:

```bash
g++ -std=c++17 "CS112_A2_T2__S21_S22_20230544_20230542_20230519.cpp" -o ciphers
./ciphers
```

## Scope and limitations

These historical ciphers are insecure by modern standards and are included solely to study algorithms. Do not use them to protect confidential data.
