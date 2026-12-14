class Solution {
public:
    int dfs(int idx, int currentXor, vector<int>& nums) {
        if (idx == (int)nums.size()) {
            return currentXor;
        }
        int includeElem = dfs(idx + 1, currentXor ^ nums[idx], nums);
        int excludeElem = dfs(idx + 1, currentXor, nums);
        return includeElem + excludeElem;
    }

    int subsetXORSum(vector<int>& nums) {
        return dfs(0, 0, nums);
    }
};