class Solution {
    const vector<string> mapping = {"", "", "abc", "def", "ghi", "jkl", "mno", "pqrs", "tuv", "wxyz"};
    void backtrack(const string& digits, int index, string& path, vector<string>& result) {
        if (index == (int)digits.size()) { result.push_back(path); return; }
        for (char c : mapping[digits[index] - '0']) {
            path.push_back(c);
            backtrack(digits, index + 1, path, result);
            path.pop_back();
        }
    }
public:
    vector<string> letterCombinations(string digits) {
        vector<string> result;
        if (digits.empty()) return result;
        string path;
        backtrack(digits, 0, path, result);
        return result;
    }
};