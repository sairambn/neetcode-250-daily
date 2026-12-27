class Solution {
    public void wallsAndGates(int[][] rooms) {
        if (rooms.length == 0 || rooms[0].length == 0) return;
        int rows = rooms.length, cols = rooms[0].length;
        java.util.Queue<int[]> q = new java.util.ArrayDeque<>();
        for (int r = 0; r < rows; r++) for (int c = 0; c < cols; c++)
            if (rooms[r][c] == 0) q.offer(new int[]{r,c});
        int[] dr = {1,-1,0,0}, dc = {0,0,1,-1};
        while (!q.isEmpty()) {
            int[] cell = q.poll();
            for (int d = 0; d < 4; d++) {
                int nr = cell[0] + dr[d], nc = cell[1] + dc[d];
                if (nr >= 0 && nr < rows && nc >= 0 && nc < cols
                    && rooms[nr][nc] == Integer.MAX_VALUE) {
                    rooms[nr][nc] = rooms[cell[0]][cell[1]] + 1;
                    q.offer(new int[]{nr,nc});
                }
            }
        }
    }
}