#include <bits/stdc++.h>
using namespace std;

class Solution {
    Node* build(vector<vector<int>>& g, int r, int c, int size) {
        int value = g[r][c];
        bool uniform = true;
        for (int i = r; i < r + size && uniform; ++i)
            for (int j = c; j < c + size; ++j)
                if (g[i][j] != value) { uniform = false; break; }
        if (uniform) return new Node(value == 1, true);
        int half = size / 2;
        return new Node(true, false,
            build(g, r, c, half),
            build(g, r, c + half, half),
            build(g, r + half, c, half),
            build(g, r + half, c + half, half));
    }
public:
    Node* construct(vector<vector<int>>& grid) {
        return build(grid, 0, 0, grid.size());
    }
};