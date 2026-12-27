class Solution {
    public int swimInWater(int[][] grid) {
        int n = grid.length;
        int[][] best = new int[n][n];
        for (int[] row : best) java.util.Arrays.fill(row, Integer.MAX_VALUE);
        java.util.PriorityQueue<int[]> pq =
            new java.util.PriorityQueue<>((a, b) -> Integer.compare(a[0], b[0]));
        best[0][0] = grid[0][0];
        pq.offer(new int[]{grid[0][0], 0, 0});
        int[] dr = {1,-1,0,0}, dc = {0,0,1,-1};
        while (!pq.isEmpty()) {
            int[] cur = pq.poll();
            int time = cur[0], r = cur[1], c = cur[2];
            if (time != best[r][c]) continue;
            if (r == n - 1 && c == n - 1) return time;
            for (int d = 0; d < 4; d++) {
                int nr = r + dr[d], nc = c + dc[d];
                if (nr >= 0 && nr < n && nc >= 0 && nc < n) {
                    int next = Math.max(time, grid[nr][nc]);
                    if (next < best[nr][nc]) {
                        best[nr][nc] = next;
                        pq.offer(new int[]{next,nr,nc});
                    }
                }
            }
        }
        return -1;
    }
}