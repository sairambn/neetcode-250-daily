class Solution {
    public int findTheCity(int n, int[][] edges, int distanceThreshold) {
        int inf = 1_000_000_000;
        int[][] dist = new int[n][n];
        for (int i = 0; i < n; i++) {
            java.util.Arrays.fill(dist[i], inf);
            dist[i][i] = 0;
        }
        for (int[] e : edges) {
            dist[e[0]][e[1]] = Math.min(dist[e[0]][e[1]], e[2]);
            dist[e[1]][e[0]] = Math.min(dist[e[1]][e[0]], e[2]);
        }
        for (int k = 0; k < n; k++)
            for (int i = 0; i < n; i++)
                for (int j = 0; j < n; j++)
                    if (dist[i][k] < inf && dist[k][j] < inf)
                        dist[i][j] = Math.min(dist[i][j], dist[i][k] + dist[k][j]);
        int answer = -1, minimum = n + 1;
        for (int i = 0; i < n; i++) {
            int count = 0;
            for (int j = 0; j < n; j++)
                if (i != j && dist[i][j] <= distanceThreshold) count++;
            if (count <= minimum) { minimum = count; answer = i; }
        }
        return answer;
    }
}