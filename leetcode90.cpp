class Solution {
public:
    void solve(vector<int>& nums, vector<int>& ans,
               vector<vector<int>>& finalAns, int idx, bool flag) {
        if (idx == nums.size()) {
            finalAns.push_back(ans);
            return;
        }
        // If duplicate and previous duplicate was not selected
        if (idx > 0 && nums[idx] == nums[idx - 1] && flag == false) {
            solve(nums, ans, finalAns, idx + 1, false);
            return;
        }
        // Exclude current element
        solve(nums, ans, finalAns, idx + 1, false);
        // Include current element
        ans.push_back(nums[idx]);
        solve(nums, ans, finalAns, idx + 1, true);
        ans.pop_back();
    }

    vector<vector<int>> subsetsWithDup(vector<int>& nums) {
        sort(nums.begin(), nums.end());
        vector<int> ans;
        vector<vector<int>> finalAns;
        solve(nums, ans, finalAns, 0, true);
        return finalAns;
    }
};
// Given an integer array nums that may contain duplicates, return all possible subsets (the power set).

//The solution set must not contain duplicate subsets. Return the solution in any order.