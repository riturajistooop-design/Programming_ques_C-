class Solution {
public:
    void helper(vector<vector<int>>& res, const vector<int>& nums,
                vector<int>& temp, vector<bool>& vis) {
        if (temp.size() == nums.size()) {
            res.push_back(temp);
            return;
        }
        for (int i = 0; i < nums.size(); i++) {
            if (vis[i]) continue;

            vis[i] = true;              // choose
            temp.push_back(nums[i]);

            helper(res, nums, temp, vis);  // explore

            temp.pop_back();            // un-choose
            vis[i] = false;
        }
    }

    vector<vector<int>> permute(vector<int>& nums) {
        vector<vector<int>> res;
        vector<int> temp;
        vector<bool> vis(nums.size(), false);
        helper(res, nums, temp, vis);
        return res;
    }
};