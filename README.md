<div align="center">

# C++ Learning Repository

### Learn the fundamentals. Understand the logic. Build one program at a time.

A growing collection of beginner-friendly C++ examples covering pattern printing, standard programming problems, functions, recursion, number theory, and string manipulation.

![Language](https://img.shields.io/badge/Language-C%2B%2B-00599C?logo=cplusplus&logoColor=white)
![Focus](https://img.shields.io/badge/Focus-Programming%20Fundamentals-00B8E8)
![Compiler](https://img.shields.io/badge/Compiler-G%2B%2B-1E90FF?logo=gnu&logoColor=white)

</div>

---

## Repository overview

This repository is a hands-on collection of C++ programs. Each example focuses on a specific concept and can be compiled and run independently.

<p align="center">
  <img src="docs/images/cpp-repository-map.svg" alt="Custom C++ repository overview showing pattern programs, standard programs, and user-defined functions" width="100%" />
</p>

## What's inside?

| Folder | Topics | Included programs |
|---|---|---|
| **`Patterns/`** | Nested loops, conditional output, pattern construction | Butterfly pattern |
| **`StandardPrograms/`** | Number sequences, classical ciphers, iteration | Fibonacci series, Caesar cipher decryption |
| **`UDF/`** | User-defined functions, recursion, number theory | nCr, prime check, primes up to N, sum from 1 to N |

### 1. Pattern programs

Explore how nested loops and conditions can generate structured console output.

- **Butterfly pattern** — builds a symmetric butterfly using stars and spaces.

### 2. Standard programs

- **Fibonacci series** — generates a sequence where each term is the sum of the previous two.
- **Caesar cipher decryption** — tries letter shifts to decode a Caesar-shifted message.

### 3. User-defined functions

- **Binomial coefficient (nCr)** — uses a recursive factorial function to calculate combinations.
- **Prime or not** — checks whether a number has divisors other than 1 and itself.
- **Print prime numbers up to N** — iterates through a range and checks each candidate.
- **Sum from 1 to N** — demonstrates recursive summation.

<p align="center">
  <img src="docs/images/cpp-concepts.svg" alt="Custom illustration of C++ topics in this repository: patterns, Fibonacci, number theory, recursion, and Caesar cipher" width="100%" />
</p>

---

## Repository structure

```text
Cpp/
├── Patterns/
│   └── ButterflyPattern.cpp
├── StandardPrograms/
│   ├── CaesarsCipherDecryption.cpp
│   ├── CaesarsCipherDecryption.exe
│   ├── FibonacciSeries.cpp
│   └── FibonacciSeries.exe
├── UDF/
│   ├── NCRBinomialcoefficient.cpp
│   ├── PrimeOrNot.cpp
│   ├── PrintPrimeNumbersUptoN.cpp
│   └── SumFrom1toN.cpp
└── docs/
    └── images/
        ├── cpp-repository-map.svg
        ├── cpp-build-run-flow.svg
        └── cpp-concepts.svg
```

## Getting started

### Requirements

- A C++ compiler such as **g++** (GCC), **Clang**, or MSVC.
- A terminal or IDE such as Visual Studio Code, Visual Studio, or CLion.

### 1. Clone the repository

```bash
git clone https://github.com/SRUJANX1326/Cpp.git
cd Cpp
```

### 2. Compile a program

Each `.cpp` file contains its own `main()` function, so compile one source file at a time.

For example, compile the Fibonacci program:

```bash
g++ -std=c++17 -Wall -Wextra StandardPrograms/FibonacciSeries.cpp -o fibonacci
```

### 3. Run it

On Linux or macOS:

```bash
./fibonacci
```

On Windows PowerShell:

```powershell
.\fibonacci.exe
```

<p align="center">
  <img src="docs/images/cpp-build-run-flow.svg" alt="C++ development workflow: source code, compile with g++, execute program, inspect output" width="100%" />
</p>

### Compile another example

From the repository root, use the matching source path:

```bash
# Pattern printing
g++ -std=c++17 Patterns/ButterflyPattern.cpp -o butterfly

# Caesar cipher decryption
g++ -std=c++17 StandardPrograms/CaesarsCipherDecryption.cpp -o caesar

# User-defined function examples
g++ -std=c++17 UDF/PrimeOrNot.cpp -o prime
g++ -std=c++17 UDF/PrintPrimeNumbersUptoN.cpp -o primes
g++ -std=c++17 UDF/NCRBinomialcoefficient.cpp -o ncr
g++ -std=c++17 UDF/SumFrom1toN.cpp -o sum
```

Run the generated executable using `./program_name` on Linux/macOS or `./program_name.exe` in PowerShell (depending on the output name).

## Learning workflow

1. Open a source file and read its comments.
2. Identify the input, processing logic, and output.
3. Compile the file independently.
4. Try different inputs and trace the loops or recursive calls.
5. Modify the program and compare the output.

## Notes and improvement opportunities

These are educational examples, so a few implementation details are worth keeping in mind while experimenting:

- **Fibonacci series:** the current example prints the first two terms before checking the requested term count. Consider handling inputs smaller than two and using a wider integer type for larger terms.
- **nCr:** factorial multiplication uses `int`, which overflows for relatively small values. Consider `long long`, input validation, or a multiplicative approach for larger values.
- **Prime checks:** the current divisor loops run up to `n / 2`. Checking divisors only up to `sqrt(n)` is more efficient; values below 2 should be treated as non-prime.
- **Recursive sum and factorial:** recursion is useful for learning, but very large inputs can cause deep call stacks.
- **Caesar cipher:** the current implementation tests shifts and prints candidate outputs. A future improvement could normalize the shift and use modular arithmetic for cleaner wrap-around handling.
- **Executable files:** the checked-in `.exe` files are Windows binaries. Recompile the corresponding `.cpp` source on your own operating system when needed.

## Possible next additions

- Arrays, strings, pointers, and references.
- Sorting and searching algorithms.
- Object-oriented programming examples.
- STL containers and algorithms.
- File handling and exception handling.
- Recursion and backtracking exercises.
- Data structures and classic problem-solving patterns.

## Contributing

This is a learning-oriented repository. Suggestions and improvements are welcome:

1. Fork the repository.
2. Create a branch for your change.
3. Add a focused C++ example with clear naming and comments.
4. Compile and test the program.
5. Open a pull request with a short explanation.

## Author

**Srujan** · [@SRUJANX1326](https://github.com/SRUJANX1326)

---

<div align="center">

**Keep practising. Keep compiling. Keep learning C++.**

</div>
