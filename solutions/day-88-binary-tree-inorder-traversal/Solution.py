from typing import List, Optional
class Solution:
    def inorderTraversal(self,root:Optional[TreeNode])->List[int]:
        out=[];st=[];cur=root
        while cur or st:
            while cur:st.append(cur);cur=cur.left
            cur=st.pop();out.append(cur.val);cur=cur.right
        return out
