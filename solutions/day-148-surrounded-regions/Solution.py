from typing import List

class Solution:
    def solve(self, board: List[List[str]]) -> None:
        if not board or not board[0]:
            return
        rows, cols = len(board), len(board[0])
        stack = []
        for r in range(rows):
            if board[r][0] == "O": stack.append((r, 0))
            if board[r][cols - 1] == "O": stack.append((r, cols - 1))
        for c in range(cols):
            if board[0][c] == "O": stack.append((0, c))
            if board[rows - 1][c] == "O": stack.append((rows - 1, c))
        while stack:
            r, c = stack.pop()
            if not (0 <= r < rows and 0 <= c < cols) or board[r][c] != "O":
                continue
            board[r][c] = "#"
            stack.extend(((r+1,c),(r-1,c),(r,c+1),(r,c-1)))
        for r in range(rows):
            for c in range(cols):
                if board[r][c] == "O": board[r][c] = "X"
                elif board[r][c] == "#": board[r][c] = "O"
