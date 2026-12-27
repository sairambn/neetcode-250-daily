from typing import List, Optional
# LeetCode provides Node.
class Solution:
    def construct(self, grid: List[List[int]]) -> Optional[Node]:
        def build(r0, c0, size):
            first = grid[r0][c0]
            uniform = True
            for r in range(r0, r0 + size):
                for c in range(c0, c0 + size):
                    if grid[r][c] != first:
                        uniform = False
                        break
                if not uniform:
                    break
            if uniform:
                return Node(bool(first), True, None, None, None, None)
            half = size // 2
            return Node(
                True, False,
                build(r0, c0, half),
                build(r0, c0 + half, half),
                build(r0 + half, c0, half),
                build(r0 + half, c0 + half, half),
            )
        return build(0, 0, len(grid))
