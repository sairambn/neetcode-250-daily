from typing import List

class Solution:
    def restoreIpAddresses(self, s: str) -> List[str]:
        result, parts = [], []
        def backtrack(index):
            remaining_chars = len(s) - index
            remaining_parts = 4 - len(parts)
            if remaining_chars < remaining_parts or remaining_chars > 3 * remaining_parts:
                return
            if remaining_parts == 0:
                if index == len(s):
                    result.append(".".join(parts))
                return
            for length in range(1, 4):
                piece = s[index:index + length]
                if len(piece) != length:
                    break
                if length > 1 and piece[0] == "0":
                    break
                if int(piece) > 255:
                    break
                parts.append(piece)
                backtrack(index + length)
                parts.pop()
        backtrack(0)
        return result
