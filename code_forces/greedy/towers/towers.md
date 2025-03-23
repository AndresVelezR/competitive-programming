# Towers

You are given `n` cubes in a certain order. Your task is to **build towers using these cubes** with the following rule:

> Whenever two cubes are one on top of the other, the **upper cube must be smaller** than the lower cube.

You must **process the cubes in the given order**. For each cube, you can:
- Place it on top of an existing tower (if allowed), or
- Start a new tower.

### Objective

Determine the **minimum number of towers** required to process all cubes.

## Input

- Integer `n` — the number of cubes (1 ≤ n ≤ 2 × 10⁵)
- `n` integers `k₁, k₂, ..., kₙ` — sizes of the cubes (1 ≤ kᵢ ≤ 10⁹)

## Output

Print a single integer — the **minimum number of towers**.

---

**Problem Link:** [Codeforces Gym 102961N - Towers](https://codeforces.com/problemset/gymProblem/102961/N)
