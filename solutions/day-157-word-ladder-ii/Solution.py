from collections import defaultdict
from typing import List

class Solution:
    def findLadders(self, beginWord: str, endWord: str, wordList: List[str]) -> List[List[str]]:
        words = set(wordList)
        if endWord not in words:
            return []
        words.discard(beginWord)
        parents = defaultdict(list)
        frontier = {beginWord}
        found = False
        while frontier and not found:
            next_frontier = set()
            for word in frontier:
                chars = list(word)
                for i in range(len(chars)):
                    original = chars[i]
                    for code in range(26):
                        chars[i] = chr(ord('a') + code)
                        candidate = "".join(chars)
                        if candidate in words:
                            parents[candidate].append(word)
                            next_frontier.add(candidate)
                            if candidate == endWord:
                                found = True
                    chars[i] = original
            words -= next_frontier
            frontier = next_frontier

        result, path = [], [endWord]
        def build(word):
            if word == beginWord:
                result.append(path[::-1])
                return
            for parent in parents[word]:
                path.append(parent)
                build(parent)
                path.pop()
        if found:
            build(endWord)
        return result
