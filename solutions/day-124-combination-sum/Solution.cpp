class Solution {
    void backtrack(vector<int>& a, int start, int remaining, vector<int>& current,
                   vector<vector<int>>& result) {
        if (remaining == 0) { result.push_back(current); return; }
        for (int i = start; i < (int)a.size() && a[i] <= remaining; ++i) {
            current.push_back(a[i]);
            backtrack(a, i, remaining - a[i], current, result);
            current.pop_back();
        }
    }
public:
    vector<vector<int>> combinationSum(vector<int>& candidates, int target) {
        sort(candidates.begin(), candidates.end());
        vector<vector<int>> result;
        vector<int> current;
        backtrack(candidates, 0, target, current, result);
        return result;
    }
};