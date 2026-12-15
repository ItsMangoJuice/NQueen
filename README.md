# NQueen

## What is the NQueen problem?

The **N-Queens problem** is a classic combinatorial puzzle in computer science and mathematics. The goal is to place **N queens on an N × N chessboard** so that no two queens can attack each other.

In chess, a queen can attack any piece located in the same row, column, or diagonal. Therefore, a valid solution must satisfy the following conditions:

- No two queens share the same row.
- No two queens share the same column.
- No two queens share the same diagonal.

This project provides a C++ implementation that solves the N-Queens problem for a given value of N.

## How to use the program

You can run the program directly from a terminal by providing the desired board size (N) as a command-line argument.

**Syntax:**

```bash
./NQueen <N>
```

**Example:**

```bash
./NQueen 6
```

This runs the program with a 6 × 6 chessboard.

## How to compile it

This project uses **CMake** as its build system and **Ninja** as its build tool.

To compile the project in Release mode, run the following command:

```bash
cmake -S . -B build-release -G Ninja -DCMAKE_BUILD_TYPE=Release && cmake --build build-release
```

The compiled executable will be generated in the build-release directory.
