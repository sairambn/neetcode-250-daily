from typing import List

class Solution:
    def findWords(self, board: List[List[str]], words: List[str]) -> List[str]:
        trie = {}
        for word in words:
            node = trie
            for char in word:
                node = node.setdefault(char, {})
            node["$"] = word

        rows, cols = len(board), len(board[0])
        result = []
        def dfs(r, c, parent):
            char = board[r][c]
            node = parent.get(char)
            if node is None:
                return
            word = node.pop("$", None)
            if word is not None:
                result.append(word)
            board[r][c] = "#"
            for dr, dc in ((1, 0), (-1, 0), (0, 1), (0, -1)):
                nr, nc = r + dr, c + dc
                if 0 <= nr < rows and 0 <= nc < cols and board[nr][nc] != "#":
                    dfs(nr, nc, node)
            board[r][c] = char
            if not node:
                parent.pop(char)

        for r in range(rows):
            for c in range(cols):
                dfs(r, c, trie)
        return result
