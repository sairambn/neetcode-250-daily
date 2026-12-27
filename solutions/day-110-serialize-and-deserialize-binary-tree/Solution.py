from collections import deque
from typing import Optional
# LeetCode provides TreeNode.
class Codec:
    def serialize(self, root: Optional[TreeNode]) -> str:
        if not root:
            return ""
        values, queue = [], deque([root])
        while queue:
            node = queue.popleft()
            if node is None:
                values.append("#")
                continue
            values.append(str(node.val))
            queue.append(node.left)
            queue.append(node.right)
        return ",".join(values)

    def deserialize(self, data: str) -> Optional[TreeNode]:
        if not data:
            return None
        values = data.split(",")
        root = TreeNode(int(values[0]))
        queue, index = deque([root]), 1
        while queue and index < len(values):
            node = queue.popleft()
            if values[index] != "#":
                node.left = TreeNode(int(values[index]))
                queue.append(node.left)
            index += 1
            if index < len(values) and values[index] != "#":
                node.right = TreeNode(int(values[index]))
                queue.append(node.right)
            index += 1
        return root
