# libpyc 🐍⚙️

A lightweight, growing C library designed to bring Python's clean syntax, dynamic data structures, and built-in conveniences into standard C11.

Started as an experiment with the C preprocessor and dynamic memory allocation, **`libpyc`** aims to recreate familiar Python workflows—like dynamic string input, type-overloaded printing, and automatic memory management—under the hood in C.

## ✨ Current Features
* **`str` & Dynamic `input()`**: Reads arbitrary-length strings from `stdin` without fixed buffer limits using a dynamic linked-list buffer.
* **Overloaded `print()`**: Uses C11 `_Generic` macros to automatically detect and print strings, integers, and other types.
* **Type Conversion (`int()`)**: Clean Python-style string-to-integer parsing.

## 🗺️ Roadmap (Planned Features)
- [ ] **Automatic Memory Cleanup**: Scope-based auto-freeing using GCC/Clang `__attribute__((cleanup))` so heap-allocated `str` variables don't leak.
- [ ] **Multi-argument `print()`**: Support comma-separated arguments and custom separators (`print("Age:", age)`).
- [ ] **Dynamic `list` & `len()`**: Generic resizable arrays with `.append()`, `.pop()`, and `_Generic`-powered `len()`.
- [ ] **Simplified File I/O**: Pythonic wrappers for reading and writing files.

## 👨‍💻 Author
**Tusyaa Bala Ganash K**
* **LinkedIn:** [Connect with me on LinkedIn]([https://linkedin.com/in/tusyaa-bala-ganash-k])

