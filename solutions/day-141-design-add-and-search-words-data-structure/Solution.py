class WordDictionary:
    def __init__(self):
        self.root = {}

    def addWord(self, word: str) -> None:
        node = self.root
        for char in word:
            node = node.setdefault(char, {})
        node["$"] = True

    def search(self, word: str) -> bool:
        def dfs(index, node):
            if index == len(word):
                return "$" in node
            char = word[index]
            if char == ".":
                return any(dfs(index + 1, child)
                           for key, child in node.items() if key != "$")
            return char in node and dfs(index + 1, node[char])
        return dfs(0, self.root)
