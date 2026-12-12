class Solution {
public:
    int threeSumClosest(vector<int>& nums, int target) {
        sort(nums.begin(), nums.end());
        int n = nums.size();
        int ans = nums[0] + nums[1] + nums[2];

        for (int i = 0; i < n - 2; i++) {
            int j = i + 1;
            int k = n - 1;

            while (j < k) {
                int sum = nums[i] + nums[j] + nums[k];

                if (abs(target - sum) < abs(target - ans))
                    ans = sum;

                if (sum < target)
                    j++;        // need a bigger sum
                else if (sum > target)
                    k--;        // need a smaller sum
                else
                    return sum; // exact match
            }
        }
        return ans;
    }
};