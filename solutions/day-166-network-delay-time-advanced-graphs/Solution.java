class Solution {
    public int networkDelayTime(int[][] times, int n, int k) {
        java.util.List<int[]>[] graph = new java.util.ArrayList[n + 1];
        for (int i = 1; i <= n; i++) graph[i] = new java.util.ArrayList<>();
        for (int[] edge : times) graph[edge[0]].add(new int[]{edge[1], edge[2]});
        int[] dist = new int[n + 1];
        java.util.Arrays.fill(dist, Integer.MAX_VALUE);
        dist[k] = 0;
        java.util.PriorityQueue<int[]> pq =
            new java.util.PriorityQueue<>((a, b) -> Integer.compare(a[0], b[0]));
        pq.offer(new int[]{0, k});
        while (!pq.isEmpty()) {
            int[] cur = pq.poll();
            int cost = cur[0], node = cur[1];
            if (cost != dist[node]) continue;
            for (int[] edge : graph[node]) {
                int nextCost = cost + edge[1];
                if (nextCost < dist[edge[0]]) {
                    dist[edge[0]] = nextCost;
                    pq.offer(new int[]{nextCost, edge[0]});
                }
            }
        }
        int answer = 0;
        for (int i = 1; i <= n; i++) {
            if (dist[i] == Integer.MAX_VALUE) return -1;
            answer = Math.max(answer, dist[i]);
        }
        return answer;
    }
}