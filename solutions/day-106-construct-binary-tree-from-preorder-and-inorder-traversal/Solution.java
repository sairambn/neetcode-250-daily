class Solution {
    private int preIndex;
    private java.util.Map<Integer, Integer> positions;
    public TreeNode buildTree(int[] preorder, int[] inorder) {
        preIndex = 0;
        positions = new java.util.HashMap<>();
        for (int i = 0; i < inorder.length; i++) positions.put(inorder[i], i);
        return build(preorder, 0, inorder.length - 1);
    }
    private TreeNode build(int[] preorder, int left, int right) {
        if (left > right) return null;
        int value = preorder[preIndex++];
        TreeNode root = new TreeNode(value);
        int mid = positions.get(value);
        root.left = build(preorder, left, mid - 1);
        root.right = build(preorder, mid + 1, right);
        return root;
    }
}