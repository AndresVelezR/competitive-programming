# Contributing

## Add a solution

1. Create `solutions/<judge>/<id>-<problem-slug>/`. Pad LeetCode IDs to at least
   four digits and use the official problem slug.
2. Add one `solution.cpp` using standard C++11 headers and the judge's interface.
   Keep debug output, temporary experiments, and superseded drafts out of the repository.
3. Add a `README.md` with these sections: Approach, Complexity, Assumptions and
   edge cases, and Validation. Link to the original problem and disclose input mutation.
4. Add focused regression cases to `tests/solutions_test.cpp`. Follow the existing
   class-renaming pattern to include another judge solution in the shared driver.
5. Update the root problem index and test count, then run the documented test command.

Use English throughout. Keep four-space indentation, LF line endings, and a final
newline. Add new judge directories only when they contain an actual solution.
Do not commit generated binaries, personal editor settings, or credentials.

## Commit changes

Follow Conventional Commits: `type(scope): description`, with an optional scope
and a concise English imperative description. Keep each commit focused.

```text
feat(leetcode): add binary search solution
fix(leetcode): handle integer boundaries in summary ranges
test(leetcode): cover nested intervals
docs: clarify solution complexity
chore(repo): simplify repository structure
```

Do not add automated co-author trailers or tool attribution. Preserve published
history unless a rewrite has been explicitly agreed.

Before committing, run the tests and inspect `git diff --check` and
`git diff --staged`. Before pushing, fetch and integrate any remote changes.
