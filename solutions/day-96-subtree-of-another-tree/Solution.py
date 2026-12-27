from typing import Optional
# LeetCode provides TreeNode.
class Solution:
    def isSubtree(self, root: Optional[TreeNode], subRoot: Optional[TreeNode]) -> bool:
        def same(a, b):
            if not a or not b:
                return a is b
            return (
                a.val == b.val
                and same(a.left, b.left)
                and same(a.right, b.right)
            )
        if not subRoot:
            return True
        if not root:
            return False
        return (
            same(root, subRoot)
            or self.isSubtree(root.left, subRoot)
            or self.isSubtree(root.right, subRoot)
        )
