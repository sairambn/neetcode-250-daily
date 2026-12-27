class Solution {
    public int goodNodes(TreeNode root) {
        return dfs(root, Integer.MIN_VALUE);
    }
    private int dfs(TreeNode node, int pathMax) {
        if (node == null) return 0;
        int good = node.val >= pathMax ? 1 : 0;
        int nextMax = Math.max(pathMax, node.val);
        return good + dfs(node.left, nextMax) + dfs(node.right, nextMax);
    }
}