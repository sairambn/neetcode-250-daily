class Solution:
    def decodeString(self, s: str) -> str:
        stack = []
        current_num = 0
        current = ""
        for ch in s:
            if ch.isdigit():
                current_num = current_num * 10 + int(ch)
            elif ch == "[":
                stack.append((current, current_num))
                current, current_num = "", 0
            elif ch == "]":
                previous, repeat = stack.pop()
                current = previous + current * repeat
            else:
                current += ch
        return current
