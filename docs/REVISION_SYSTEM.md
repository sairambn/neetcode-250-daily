# Revision System

A problem is not truly learned when the solution passes once. It is learned when you can reconstruct the approach later and explain why it works.

## Review cadence

Use these intervals as a starting point and adjust based on recall:

| Review | When | Goal |
|---|---|---|
| R1 | Next day | Reconstruct the pattern and code outline |
| R2 | 3 days later | Solve without notes |
| R3 | 7 days later | Explain correctness and complexity |
| R4 | 14 days later | Solve with a different example |
| R5 | 30 days later | Confirm long-term recall |

If you cannot solve it, review the explanation, close it, and attempt again. Move the review forward rather than marking it mastered.

## Mastery levels

- **0 — Unseen:** not attempted.
- **1 — Explored:** attempted, but needed the editorial or substantial hints.
- **2 — Understood:** can explain the approach after studying it.
- **3 — Independent:** can solve again without notes.
- **4 — Interview-ready:** can solve, test, explain, and discuss alternatives under time pressure.

Only level 3 or 4 should count as independently mastered.

## Mistake log

Track the cause, not just the wrong answer.

| Date | Problem | Mistake type | Root cause | Prevention rule | Review date |
|---|---|---|---|---|---|
| YYYY-MM-DD | Problem name | Boundary / invariant / complexity / language / implementation | What failed? | What will I check next time? | YYYY-MM-DD |

Common categories:
- Misread constraints or output requirements
- Chose the wrong data structure
- Incorrect loop boundary or off-by-one
- Lost an invariant during mutation
- Failed to handle duplicates or empty input
- Integer overflow or language-specific behavior
- Complexity too high
- Could not explain correctness

## Weekly review

At the end of each week, answer:

1. Which patterns can I recognize immediately?
2. Which problems can I solve from a blank editor?
3. Which mistakes repeated?
4. Which solutions did I memorize without understanding?
5. What should be re-solved next week?

## Rule

Do not measure progress only by the number of files or green checkmarks. Measure independent recall, explanation quality, and the ability to adapt a pattern to a new problem.
