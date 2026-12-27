# Contribution and Solution Standards

This repository is a learning record. Prefer a small, correct, explainable solution over clever code that cannot be defended in an interview.

## Before adding a solution

1. Confirm the exact problem title and link in [PROBLEMS.md](./PROBLEMS.md).
2. Attempt the problem independently.
3. Record the intended pattern and a brute-force baseline.
4. Check whether the same problem is already represented elsewhere before creating another copy.

## Required explanation

Every completed problem should document:

- Problem statement in your own words
- Constraints that influence the approach
- Brute-force idea and its complexity
- Optimized approach and why it works
- Correctness intuition or invariant
- Time and auxiliary-space complexity
- Important edge cases
- At least a few representative tests
- A short lesson learned

Use [templates/SOLUTION_TEMPLATE.md](./templates/SOLUTION_TEMPLATE.md).

## Code quality

- Use descriptive names and consistent formatting.
- Keep the implementation aligned with the target platform's required signature.
- Avoid unnecessary global state.
- Handle empty inputs, single-element inputs, duplicates, and boundary values.
- Use language-appropriate collections and idioms.
- Explain non-obvious operations; do not narrate every line.
- Do not claim tests were run unless they were actually run.

## Language parity

When adding Python, Java, and C++ versions, ensure they implement the same algorithm and behavior. Complexity may differ if the language-specific data structure changes it; document the real bound.

## Suggested commit messages

- `feat(solutions): add <problem> in Python`
- `feat(solutions): add <problem> in Java and C++`
- `docs: improve graph pattern notes`
- `fix: handle empty input in <problem>`
- `test: add edge cases for <problem>`

## Pull request checklist

- [ ] Correct problem and category
- [ ] No accidental duplicate solution
- [ ] Explanation and complexity included
- [ ] Edge cases considered
- [ ] Code formatted and readable
- [ ] Tests actually executed or testing limitation stated
- [ ] All claimed language versions included
