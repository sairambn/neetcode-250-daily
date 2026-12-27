class Solution {
    public int longestIncreasingPath(int[][] matrix) {
        int rows = matrix.length, cols = matrix[0].length;
        int[][] outdegree = new int[rows][cols], dp = new int[rows][cols];
        java.util.Queue<int[]> queue = new java.util.ArrayDeque<>();
        int[] dr = {1,-1,0,0}, dc = {0,0,1,-1};
        for (int r = 0; r < rows; r++) for (int c = 0; c < cols; c++) {
            dp[r][c] = 1;
            for (int d = 0; d < 4; d++) {
                int nr = r + dr[d], nc = c + dc[d];
                if (nr >= 0 && nr < rows && nc >= 0 && nc < cols && matrix[nr][nc] > matrix[r][c])
                    outdegree[r][c]++;
            }
            if (outdegree[r][c] == 0) queue.offer(new int[]{r,c});
        }
        int answer = 1;
        while (!queue.isEmpty()) {
            int[] cell = queue.poll();
            int r = cell[0], c = cell[1];
            answer = Math.max(answer, dp[r][c]);
            for (int d = 0; d < 4; d++) {
                int nr = r + dr[d], nc = c + dc[d];
                if (nr >= 0 && nr < rows && nc >= 0 && nc < cols && matrix[nr][nc] < matrix[r][c]) {
                    dp[nr][nc] = Math.max(dp[nr][nc], dp[r][c] + 1);
                    if (--outdegree[nr][nc] == 0) queue.offer(new int[]{nr,nc});
                }
            }
        }
        return answer;
    }
}