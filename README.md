# 🧮 cpp-calculator-demo

A clean, interactive command-line calculator written in C++. Designed as a simple demonstration project featuring basic arithmetic, trigonometric calculations, continuous loop evaluation, memory operations, and a session history tracker.

---

## 📂 Repository Structure

cpp-calculator-demo/
├── .vscode/          # VS Code editor & task configs
├── include/          # Header files
├── lib/              # Project-specific private libraries
├── src/
│   └── main.cpp      # Core C++ application source code
├── test/             # Unit tests
├── .gitignore        # Ignores build artifacts (.obj, .pdb, .exe, etc.)
└── platformio.ini    # Project build configuration (if using PlatformIO)

---

## ⚡ Features

* **Basic Math:** Addition (`+`), Subtraction (`-`), Multiplication (`*`), Division (`/`)
* **Advanced Math:** Power (`^`), Modulo (`%`), Square Root (`s`)
* **Trigonometry:** Sine (`1`), Cosine (`2`), Tangent (`3`) calculated using degree inputs
* **Memory Functions:** Add (`m+`), Subtract (`m-`), Recall (`mr`), and Clear (`mc`)
* **History Log:** View the last 10 calculations (`h`)
* **Cross-Platform:** Includes math macro fallbacks (`_USE_MATH_DEFINES`) for MSVC, GCC, and Clang compilers
* **Safety Guards:** Catches zero-division errors and negative inputs for square roots

---

## 🚀 How to Build and Run

### Option 1: Native G++ / Clang Compiler
Run the following commands in your terminal:

```bash
# Compile the main source file
g++ -std=c++11 src/main.cpp -o calculator

# Execute the binary
./calculator
