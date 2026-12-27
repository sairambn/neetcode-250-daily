class Solution {
    public int findCheapestPrice(int n, int[][] flights, int src, int dst, int k) {
        int inf = 1_000_000_000;
        int[] dist = new int[n];
        java.util.Arrays.fill(dist, inf);
        dist[src] = 0;
        for (int step = 0; step <= k; step++) {
            int[] next = dist.clone();
            for (int[] flight : flights) {
                if (dist[flight[0]] != inf)
                    next[flight[1]] = Math.min(next[flight[1]], dist[flight[0]] + flight[2]);
            }
            dist = next;
        }
        return dist[dst] == inf ? -1 : dist[dst];
    }
}