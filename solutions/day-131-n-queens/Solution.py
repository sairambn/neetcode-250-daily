from typing import List

class Solution:
    def solveNQueens(self, n: int) -> List[List[str]]:
        board = [["."] * n for _ in range(n)]
        columns, diag1, diag2 = set(), set(), set()
        result = []
        def backtrack(row):
            if row == n:
                result.append(["".join(line) for line in board])
                return
            for col in range(n):
                d1, d2 = row - col, row + col
                if col in columns or d1 in diag1 or d2 in diag2:
                    continue
                columns.add(col); diag1.add(d1); diag2.add(d2)
                board[row][col] = "Q"
                backtrack(row + 1)
                board[row][col] = "."
                columns.remove(col); diag1.remove(d1); diag2.remove(d2)
        backtrack(0)
        return result
