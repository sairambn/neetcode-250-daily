class Solution {
    public java.util.List<java.util.List<Integer>> pacificAtlantic(int[][] heights) {
        int rows = heights.length, cols = heights[0].length;
        boolean[][] pacific = new boolean[rows][cols];
        boolean[][] atlantic = new boolean[rows][cols];
        java.util.ArrayDeque<int[]> p = new java.util.ArrayDeque<>();
        java.util.ArrayDeque<int[]> a = new java.util.ArrayDeque<>();
        for (int r = 0; r < rows; r++) {
            p.offer(new int[]{r, 0}); pacific[r][0] = true;
            a.offer(new int[]{r, cols - 1}); atlantic[r][cols - 1] = true;
        }
        for (int c = 0; c < cols; c++) {
            if (!pacific[0][c]) { p.offer(new int[]{0, c}); pacific[0][c] = true; }
            if (!atlantic[rows - 1][c]) { a.offer(new int[]{rows - 1, c}); atlantic[rows - 1][c] = true; }
        }
        flood(heights, p, pacific);
        flood(heights, a, atlantic);
        java.util.List<java.util.List<Integer>> result = new java.util.ArrayList<>();
        for (int r = 0; r < rows; r++) for (int c = 0; c < cols; c++)
            if (pacific[r][c] && atlantic[r][c]) result.add(java.util.Arrays.asList(r, c));
        return result;
    }
    private void flood(int[][] h, java.util.ArrayDeque<int[]> q, boolean[][] seen) {
        int[] dr = {1,-1,0,0}, dc = {0,0,1,-1};
        while (!q.isEmpty()) {
            int[] cell = q.poll();
            for (int d = 0; d < 4; d++) {
                int nr = cell[0] + dr[d], nc = cell[1] + dc[d];
                if (nr >= 0 && nr < h.length && nc >= 0 && nc < h[0].length
                    && !seen[nr][nc] && h[nr][nc] >= h[cell[0]][cell[1]]) {
                    seen[nr][nc] = true;
                    q.offer(new int[]{nr, nc});
                }
            }
        }
    }
}