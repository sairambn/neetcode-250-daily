from typing import Optional
# LeetCode provides TreeNode.
class Solution:
    def goodNodes(self, root: Optional[TreeNode]) -> int:
        def dfs(node, path_max):
            if not node:
                return 0
            good = int(node.val >= path_max)
            next_max = max(path_max, node.val)
            return good + dfs(node.left, next_max) + dfs(node.right, next_max)
        return dfs(root, float("-inf"))
