# Scarecrow

Taso owns a very long field and plans to grow different types of crops in the upcoming season. However, the area is full of crows, and Taso fears they might feed on most of the crops. To protect his crops, he has decided to place scarecrows at different locations in the field.

The field can be modeled as a **1 × N** grid. Some parts of the field are infertile, meaning crops cannot be grown there. A scarecrow, when placed on a spot, covers the cell it is on, as well as the cells immediately to its left and right.

### Objective

Determine the **minimum number of scarecrows** needed to ensure that all crop-growing spots are protected. Crop-growing spots are denoted by dots (`.`), and infertile spots by hashes (`#`).

## Input

- An integer `T` — the number of test cases (1 ≤ T ≤ 50).
- For each test case:
  - An integer `N` — the length of the field (1 ≤ N < 100).
  - A string of length `N` describing the field, consisting only of characters `.` and `#`.

## Output

For each test case, print: Case x: y

Where `x` is the test case number (starting from 1), and `y` is the **minimum number of scarecrows needed**.

---

**Problem Link:** [UVa Online Judge 12405 - Scarecrow](https://onlinejudge.org/index.php?Itemid=8&option=com_onlinejudge&page=show_problem&problem=3836)
