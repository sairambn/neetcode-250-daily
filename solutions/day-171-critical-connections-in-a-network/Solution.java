class Solution {
    private java.util.List<Integer>[] graph;
    private int[] discovery, low;
    private int time;
    private java.util.List<java.util.List<Integer>> bridges;

    public java.util.List<java.util.List<Integer>> criticalConnections(
            int n, java.util.List<java.util.List<Integer>> connections) {
        graph = new java.util.ArrayList[n];
        for (int i = 0; i < n; i++) graph[i] = new java.util.ArrayList<>();
        for (java.util.List<Integer> edge : connections) {
            int a = edge.get(0), b = edge.get(1);
            graph[a].add(b); graph[b].add(a);
        }
        discovery = new int[n]; low = new int[n];
        java.util.Arrays.fill(discovery, -1);
        time = 0; bridges = new java.util.ArrayList<>();
        dfs(0, -1);
        return bridges;
    }
    private void dfs(int node, int parent) {
        discovery[node] = low[node] = time++;
        for (int next : graph[node]) {
            if (next == parent) continue;
            if (discovery[next] == -1) {
                dfs(next, node);
                low[node] = Math.min(low[node], low[next]);
                if (low[next] > discovery[node])
                    bridges.add(java.util.Arrays.asList(node, next));
            } else {
                low[node] = Math.min(low[node], discovery[next]);
            }
        }
    }
}