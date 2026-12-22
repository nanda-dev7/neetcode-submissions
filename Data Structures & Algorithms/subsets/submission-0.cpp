class Solution {
public:
// helper function
    void solve(int i, vector<int>& curr, vector<int>& nums,
               vector<vector<int>>& ans) {
        if (i == nums.size()) {
            ans.push_back(curr);
            return;
        }
        // choose the ele
        curr.emplace_back(nums[i]);
        // explore upto the base condition triggered
        solve(i + 1, curr, nums, ans);
        // pop last ele
        curr.pop_back();
        // dont pick
        solve(i + 1, curr, nums, ans);
    }

    vector<vector<int>> subsets(vector<int>& nums) {

        vector<vector<int>> ans;
        vector<int> curr;
        solve(0, curr, nums, ans);
        return ans;
    }
};