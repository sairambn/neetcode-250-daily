class Solution {
public:
    string findDifferentBinaryString(vector<string>& nums) {
        string result;
        for (int i = 0; i < (int)nums.size(); ++i)
            result += nums[i][i] == '0' ? '1' : '0';
        return result;
    }
};