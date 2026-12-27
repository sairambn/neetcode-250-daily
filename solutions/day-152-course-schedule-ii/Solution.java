class Solution {
    public int[] findOrder(int numCourses, int[][] prerequisites) {
        java.util.List<Integer>[] graph = new java.util.ArrayList[numCourses];
        for (int i = 0; i < numCourses; i++) graph[i] = new java.util.ArrayList<>();
        int[] indegree = new int[numCourses];
        for (int[] edge : prerequisites) {
            graph[edge[1]].add(edge[0]);
            indegree[edge[0]]++;
        }
        java.util.Queue<Integer> q = new java.util.ArrayDeque<>();
        for (int i = 0; i < numCourses; i++) if (indegree[i] == 0) q.offer(i);
        int[] order = new int[numCourses]; int index = 0;
        while (!q.isEmpty()) {
            int node = q.poll(); order[index++] = node;
            for (int next : graph[node]) if (--indegree[next] == 0) q.offer(next);
        }
        return index == numCourses ? order : new int[0];
    }
}