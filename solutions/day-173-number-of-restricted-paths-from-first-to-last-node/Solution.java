class Solution {
    public int countRestrictedPaths(int n, int[][] edges) {
        java.util.List<int[]>[] graph = new java.util.ArrayList[n + 1];
        for (int i = 1; i <= n; i++) graph[i] = new java.util.ArrayList<>();
        for (int[] e : edges) {
            graph[e[0]].add(new int[]{e[1], e[2]});
            graph[e[1]].add(new int[]{e[0], e[2]});
        }
        long[] dist = new long[n + 1];
        java.util.Arrays.fill(dist, Long.MAX_VALUE);
        dist[n] = 0;
        java.util.PriorityQueue<long[]> pq =
            new java.util.PriorityQueue<>((a, b) -> Long.compare(a[0], b[0]));
        pq.offer(new long[]{0, n});
        while (!pq.isEmpty()) {
            long[] cur = pq.poll();
            long cost = cur[0]; int node = (int)cur[1];
            if (cost != dist[node]) continue;
            for (int[] e : graph[node]) {
                long next = cost + e[1];
                if (next < dist[e[0]]) {
                    dist[e[0]] = next;
                    pq.offer(new long[]{next, e[0]});
                }
            }
        }
        Integer[] order = new Integer[n];
        for (int i = 0; i < n; i++) order[i] = i + 1;
        java.util.Arrays.sort(order, (a, b) -> Long.compare(dist[a], dist[b]));
        int mod = 1_000_000_007;
        int[] ways = new int[n + 1]; ways[n] = 1;
        for (int node : order) for (int[] e : graph[node])
            if (dist[e[0]] < dist[node]) ways[node] = (int)((ways[node] + (long)ways[e[0]]) % mod);
        return ways[1];
    }
}