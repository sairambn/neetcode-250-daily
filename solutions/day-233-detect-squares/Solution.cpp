class DetectSquares {
    vector<vector<int>> count;
    unordered_map<int, vector<int>> byY;
public:
    DetectSquares() : count(1001, vector<int>(1001, 0)) {}
    void add(vector<int> point) {
        int x = point[0], y = point[1];
        ++count[x][y];
        byY[y].push_back(x);
    }
    int countSquares(vector<int> point) {
        int x = point[0], y = point[1], answer = 0;
        for (int x2 : byY[y]) {
            if (x2 == x) continue;
            int side = abs(x2 - x);
            if (y + side <= 1000)
                answer += count[x2][y] * count[x][y + side] * count[x2][y + side];
            if (y - side >= 0)
                answer += count[x2][y] * count[x][y - side] * count[x2][y - side];
        }
        return answer;
    }
};