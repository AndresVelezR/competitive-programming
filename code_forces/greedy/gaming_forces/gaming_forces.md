# Monocarp and Monsters

Monocarp is playing a computer game and needs to defeat `n` monsters. The `i`-th monster has health `h_i`.

He has two types of spells:
1. Choose exactly two alive monsters and decrease their health by 1.
2. Choose one monster and instantly kill it.

When a monster’s health becomes 0, it dies.

### Objective

Determine the **minimum number of spell casts** required to kill all monsters.

## Input

- Integer `t` — number of test cases (1 ≤ t ≤ 10⁴)
- For each test case:
  - Integer `n` — number of monsters (1 ≤ n ≤ 100)
  - `n` integers `h₁, h₂, ..., hₙ` — health values (1 ≤ hᵢ ≤ 100)

Sum of all `n` across test cases ≤ 2 × 10⁴.

## Output

For each test case, output a single integer — the minimum number of spell casts.

---

**Problem Link:** [Codeforces 1792A - Monocarp and Monsters](https://codeforces.com/problemset/problem/1792/A)

