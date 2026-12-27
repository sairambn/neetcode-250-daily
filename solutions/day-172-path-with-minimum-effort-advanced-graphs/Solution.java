class Solution {
    public int minimumEffortPath(int[][] heights) {
        int rows = heights.length, cols = heights[0].length;
        int[][] effort = new int[rows][cols];
        for (int[] row : effort) java.util.Arrays.fill(row, Integer.MAX_VALUE);
        effort[0][0] = 0;
        java.util.PriorityQueue<int[]> pq =
            new java.util.PriorityQueue<>((a, b) -> Integer.compare(a[0], b[0]));
        pq.offer(new int[]{0,0,0});
        int[] dr = {1,-1,0,0}, dc = {0,0,1,-1};
        while (!pq.isEmpty()) {
            int[] cur = pq.poll();
            int cost = cur[0], r = cur[1], c = cur[2];
            if (cost != effort[r][c]) continue;
            if (r == rows - 1 && c == cols - 1) return cost;
            for (int d = 0; d < 4; d++) {
                int nr = r + dr[d], nc = c + dc[d];
                if (nr >= 0 && nr < rows && nc >= 0 && nc < cols) {
                    int next = Math.max(cost, Math.abs(heights[r][c] - heights[nr][nc]));
                    if (next < effort[nr][nc]) {
                        effort[nr][nc] = next;
                        pq.offer(new int[]{next,nr,nc});
                    }
                }
            }
        }
        return 0;
    }
}