class Solution {
    private int rows, cols;
    private int[][] h;
    public java.util.List<java.util.List<Integer>> pacificAtlantic(int[][] heights) {
        h = heights; rows = h.length; cols = h[0].length;
        boolean[][] p = new boolean[rows][cols], a = new boolean[rows][cols];
        for (int r = 0; r < rows; r++) { dfs(r, 0, p); dfs(r, cols - 1, a); }
        for (int c = 0; c < cols; c++) { dfs(0, c, p); dfs(rows - 1, c, a); }
        java.util.List<java.util.List<Integer>> result = new java.util.ArrayList<>();
        for (int r = 0; r < rows; r++) for (int c = 0; c < cols; c++)
            if (p[r][c] && a[r][c]) result.add(java.util.Arrays.asList(r, c));
        return result;
    }
    private void dfs(int r, int c, boolean[][] seen) {
        if (seen[r][c]) return;
        seen[r][c] = true;
        int[] dr = {1,-1,0,0}, dc = {0,0,1,-1};
        for (int d = 0; d < 4; d++) {
            int nr = r + dr[d], nc = c + dc[d];
            if (nr >= 0 && nr < rows && nc >= 0 && nc < cols
                && !seen[nr][nc] && h[nr][nc] >= h[r][c]) dfs(nr, nc, seen);
        }
    }
}