# Command Line Calculator (CLC)

A feature-rich **C program** that performs a wide range of mathematical operations directly from the terminal.  
Developed as part of my Computer Science coursework at the **University of Windsor**.

Overview
The **Command Line Calculator (CLC)** allows users to perform binary, unary, and advanced mathematical operations through a simple text-based interface.  
It supports variables, error handling, and multiple calculation modes — all within the command line.

Features

Main Modes
- **B) Binary Operations** — addition, subtraction, multiplication, division, modular division, powers, maximum, minimum  
- **U) Unary Operations** — square root, logarithm, exponentiation, ceiling, floor  
- **A) Advanced Operations** — use variables (`a–e`) in expressions  
- **V) Variable Assignment** — define and assign float values to variables `a–e`  
- **E) Exit** — gracefully exits the program

Additional Features
- Input validation (prevents invalid or undefined operations, e.g., division by zero)  
- Clean text-based interface with clear prompts  
- Supports integer and floating-point inputs  
- Modular design with multiple helper functions for clarity and reusability  

Technologies Used
- Language: C  
- Libraries: `<stdio.h>`, `<math.h>`, `<ctype.h>`

Example Usage

Launch the program:
```bash
gcc CLC_v3.c -o clc
./clc