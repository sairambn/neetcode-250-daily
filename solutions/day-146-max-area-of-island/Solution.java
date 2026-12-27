class Solution {
    public int maxAreaOfIsland(int[][] grid) {
        int rows = grid.length, cols = grid[0].length, best = 0;
        int[] dr = {1,-1,0,0}, dc = {0,0,1,-1};
        for (int r = 0; r < rows; r++) for (int c = 0; c < cols; c++) {
            if (grid[r][c] == 0) continue;
            int area = 0;
            java.util.ArrayDeque<int[]> stack = new java.util.ArrayDeque<>();
            stack.push(new int[]{r,c}); grid[r][c] = 0;
            while (!stack.isEmpty()) {
                int[] cell = stack.pop(); area++;
                for (int d = 0; d < 4; d++) {
                    int nr = cell[0] + dr[d], nc = cell[1] + dc[d];
                    if (nr >= 0 && nr < rows && nc >= 0 && nc < cols && grid[nr][nc] == 1) {
                        grid[nr][nc] = 0; stack.push(new int[]{nr,nc});
                    }
                }
            }
            best = Math.max(best, area);
        }
        return best;
    }
}