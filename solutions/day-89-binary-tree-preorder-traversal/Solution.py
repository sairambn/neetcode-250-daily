from typing import List, Optional
class Solution:
    def preorderTraversal(self,root:Optional[TreeNode])->List[int]:
        if not root:return []
        out=[];st=[root]
        while st:
            n=st.pop();out.append(n.val)
            if n.right:st.append(n.right)
            if n.left:st.append(n.left)
        return out
