class Solution {
public:
    int rob(const vector<int>& nums) {
        if(nums.empty()) return 0;
        if(nums.size() == 1) return nums[0];

        int n = nums.size();

        vector<int> dp1(n, -1);
        vector<int> dp2(n, -1);

        return max(
            helper(nums, 1, n-1, dp1),
            helper(nums, 0, n-2, dp2)
        );
    }

    int helper(const vector<int>& nums, int i, int end, vector<int>& dp) {

        if(i > end) return 0;

        if(dp[i] != -1) return dp[i];

        return dp[i] = max(
            helper(nums, i+1, end, dp),
            helper(nums, i+2, end, dp) + nums[i]
        );
    }
};