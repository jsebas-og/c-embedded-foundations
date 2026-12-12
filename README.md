# c-embedded-foundations

Personal C11 practice repo on Linux. Building low-level C fundamentals (control flow, functions, pointers, bitwise ops, and manual memory management) before moving on to bare-metal microcontrollers.

## Build

Compiled with GCC using strict flags (C11, warnings treated as errors):

```bash
gcc -Wall -Wextra -Werror -std=c11 week1-basics/<file>.c -o <file>.out
./<file>.out
```

## Week 1: Basics & Ohm's Law

| File | What it does | Topics |
| :--- | :--- | :--- |
| `01-hola.c` | First C11 test build on Linux | `stdio.h`, `main(void)`, `printf` |
| `02-tipos.c` | Prints fixed-width type sizes and tests unsigned overflow | `stdint.h`, `sizeof`, overflow |
| `03-ohm-calc.c` | CLI calculator for Ohm's Law and power | `do-while`, `switch`, `scanf`, zero check |
| `04-ohm-functions.c` | Same calculator split into functions | Prototypes, pass-by-value, `return`, scope |

## Next

- Week 2: Pointers, Makefiles, and Kirchhoff circuit solvers
- Week 3: Bitwise ops, bitmasks, simulated 32-bit registers, GDB
- Week 4: `malloc`/`free`, Valgrind, Ring Buffer, CSV plotting with Python
