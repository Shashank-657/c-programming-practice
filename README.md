# C-Programming-Practice

Structured C programming practice and mini-projects compiled with `gcc -Wall -Wextra` inside Ubuntu (WSL).

## Structure

* `basics/variables.c` — Data types, `scanf` validation, `sizeof`
* `basics/operators.c` — Arithmetic, safe division/modulo, relational & logical operators
* `control-flow/conditions.c` — Leap year logic, `if-else`, `switch`
* `control-flow/loops.c` — `for`, `while`, `do-while`
* `functions/math_utils.c` — Prototypes, prime check, factorial
* `arrays-strings/arrays_demo.c` — 1D arrays, min/max/sum, `strlen`
* `pointers-memory/dma_demo.c` — `struct`, dynamic allocation (`malloc`/`free`)
* `projects/calculator.c` — CLI calculator with safe division

## Compile & Run

```bash
gcc -Wall -Wextra projects/calculator.c -o out && ./out
rm -f out
* `projects/student_records.c` — Binary file I/O (`fread`/`fwrite`) with `struct` records
