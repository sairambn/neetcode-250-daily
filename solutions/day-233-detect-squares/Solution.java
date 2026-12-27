class DetectSquares {
    private final int[][] count = new int[1001][1001];
    private final java.util.Map<Integer, java.util.List<Integer>> byY = new java.util.HashMap<>();
    public DetectSquares() {}
    public void add(int[] point) {
        int x = point[0], y = point[1];
        if (count[x][y] == 0)
            byY.computeIfAbsent(y, key -> new java.util.ArrayList<>()).add(x);
        count[x][y]++;
    }
    public int count(int[] point) {
        int x = point[0], y = point[1], answer = 0;
        for (int x2 : byY.getOrDefault(y, java.util.Collections.emptyList())) {
            if (x2 == x) continue;
            int side = Math.abs(x2 - x);
            if (y + side <= 1000)
                answer += count[x2][y] * count[x][y + side] * count[x2][y + side];
            if (y - side >= 0)
                answer += count[x2][y] * count[x][y - side] * count[x2][y - side];
        }
        return answer;
    }
}