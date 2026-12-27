from collections import defaultdict, deque
from typing import List

class Solution:
    def ladderLength(self, beginWord: str, endWord: str, wordList: List[str]) -> int:
        words = set(wordList)
        if endWord not in words:
            return 0
        patterns = defaultdict(list)
        length = len(beginWord)
        for word in words | {beginWord}:
            for i in range(length):
                patterns[word[:i] + "*" + word[i + 1:]].append(word)
        queue = deque([(beginWord, 1)])
        visited = {beginWord}
        while queue:
            word, distance = queue.popleft()
            if word == endWord:
                return distance
            for i in range(length):
                pattern = word[:i] + "*" + word[i + 1:]
                for neighbor in patterns[pattern]:
                    if neighbor not in visited:
                        visited.add(neighbor)
                        queue.append((neighbor, distance + 1))
                patterns[pattern].clear()
        return 0
