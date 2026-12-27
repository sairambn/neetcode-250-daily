class Solution {
    public int minCostConnectPoints(int[][] points) {
        int n = points.length;
        int[] best = new int[n];
        boolean[] used = new boolean[n];
        java.util.Arrays.fill(best, Integer.MAX_VALUE);
        best[0] = 0;
        int total = 0;
        for (int step = 0; step < n; step++) {
            int node = -1;
            for (int i = 0; i < n; i++)
                if (!used[i] && (node == -1 || best[i] < best[node])) node = i;
            used[node] = true; total += best[node];
            for (int i = 0; i < n; i++) if (!used[i]) {
                int distance = Math.abs(points[node][0] - points[i][0])
                             + Math.abs(points[node][1] - points[i][1]);
                best[i] = Math.min(best[i], distance);
            }
        }
        return total;
    }
}