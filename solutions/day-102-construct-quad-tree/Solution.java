class Solution {
    public Node construct(int[][] grid) {
        return build(grid, 0, 0, grid.length);
    }
    private Node build(int[][] grid, int r, int c, int size) {
        int value = grid[r][c];
        boolean uniform = true;
        for (int i = r; i < r + size && uniform; i++)
            for (int j = c; j < c + size; j++)
                if (grid[i][j] != value) { uniform = false; break; }
        if (uniform) return new Node(value == 1, true);
        int half = size / 2;
        return new Node(true, false,
            build(grid, r, c, half),
            build(grid, r, c + half, half),
            build(grid, r + half, c, half),
            build(grid, r + half, c + half, half));
    }
}