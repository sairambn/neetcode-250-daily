class Solution:
    def totalNQueens(self, n: int) -> int:
        columns, diag1, diag2 = set(), set(), set()
        def backtrack(row):
            if row == n:
                return 1
            total = 0
            for col in range(n):
                a, b = row - col, row + col
                if col in columns or a in diag1 or b in diag2:
                    continue
                columns.add(col); diag1.add(a); diag2.add(b)
                total += backtrack(row + 1)
                columns.remove(col); diag1.remove(a); diag2.remove(b)
            return total
        return backtrack(0)
