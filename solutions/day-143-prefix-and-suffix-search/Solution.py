class WordFilter:
    def __init__(self, words):
        self.best = {}
        for index, word in enumerate(words):
            for i in range(len(word) + 1):
                suffix = word[i:]
                for j in range(len(word) + 1):
                    prefix = word[:j]
                    self.best[suffix + "#" + prefix] = index

    def f(self, pref: str, suff: str) -> int:
        return self.best.get(suff + "#" + pref, -1)
