class Solution {
    private int[][] memo, matrix;
    private int rows, cols;
    public int longestIncreasingPath(int[][] matrix) {
        this.matrix = matrix; rows = matrix.length; cols = matrix[0].length;
        memo = new int[rows][cols];
        int answer = 0;
        for (int r = 0; r < rows; r++) for (int c = 0; c < cols; c++)
            answer = Math.max(answer, dfs(r, c));
        return answer;
    }
    private int dfs(int r, int c) {
        if (memo[r][c] != 0) return memo[r][c];
        int best = 1, value = matrix[r][c];
        int[] dr = {1,-1,0,0}, dc = {0,0,1,-1};
        for (int d = 0; d < 4; d++) {
            int nr = r + dr[d], nc = c + dc[d];
            if (nr >= 0 && nr < rows && nc >= 0 && nc < cols && matrix[nr][nc] > value)
                best = Math.max(best, 1 + dfs(nr, nc));
        }
        return memo[r][c] = best;
    }
}