# Rush 01 - Skyscraper Puzzle Solver

## Description
**Rush 01** is a project from the 42 School curriculum that challenges students to solve the **Skyscrapers** puzzle. The goal is to fill an $N \times N$ grid (specifically 4x4 for this project) with heights ranging from 1 to $N$, ensuring that:
1. Each row and column contains unique numbers.
2. The numbers satisfy visibility clues provided around the grid edges.

A "clue" indicates how many buildings are visible from that direction, where taller buildings block shorter ones.

## Logic & Implementation
The solver is implemented using **Recursive Backtracking**:
- **Brute Force with Pruning:** The program attempts to place numbers in cells one by one.
- **Constraint Checking:** Before proceeding to the next cell, it validates:
    - **Uniqueness:** No duplicate numbers in the current row or column.
    - **Visibility:** Once a row or column is completed, it checks if it matches the external clues (Top, Bottom, Left, Right).
- **Backtracking:** If a placement leads to an impossible state, the program "backtracks" and tries the next possible number.

## Project Structure
- `rush01.c`: Main entry point, argument parsing, and memory management.
- `solve.c`: Recursive backtracking solver logic.
- `check.c`: Visibility and uniqueness constraint validation.
- `display.c`: Output formatting for the grid.

## Usage

### Compilation
Compile the project using `gcc`:
```bash
gcc -Wall -Wextra -Werror rush01.c solve.c check.c display.c -o rush-01
```

### Execution
Run the program by providing 16 clues (4 for each side) as a single string:
```bash
./rush-01 "col1up col2up col3up col4up col1down col2down col3down col4down row1left row2left row3left row4left row1right row2right row3right row4right"
```

**Example:**
```bash
./rush-01 "4 3 2 1 1 2 2 2 4 3 2 1 1 2 2 2"
```

### Output
The program prints the solved 4x4 grid or `Error` if no solution exists or input is invalid.

## Author
- [aodeh](https://github.com/aodeh)
- [ftamimi](https://github.com/ftamimi)
