class Solution {
    void backtrack(vector<int>& a, int start, int remaining, vector<int>& path,
                   vector<vector<int>>& result) {
        if (remaining == 0) { result.push_back(path); return; }
        for (int i = start; i < (int)a.size() && a[i] <= remaining; ++i) {
            if (i > start && a[i] == a[i - 1]) continue;
            path.push_back(a[i]);
            backtrack(a, i + 1, remaining - a[i], path, result);
            path.pop_back();
        }
    }
public:
    vector<vector<int>> combinationSum2(vector<int>& candidates, int target) {
        sort(candidates.begin(), candidates.end());
        vector<vector<int>> result;
        vector<int> path;
        backtrack(candidates, 0, target, path, result);
        return result;
    }
};