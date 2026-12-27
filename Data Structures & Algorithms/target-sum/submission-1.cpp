class Solution {
public:
    int findTargetSumWays(vector<int>& nums, int target) {
        int n = nums.size();
        int total = accumulate(nums.begin(), nums.end(), 0);

        vector<vector<int>> memo(n, vector<int>(2*total+1, -1));

        return helper(nums, target, 0, 0, total, memo);
    }

    int helper(vector<int>& nums, int target, int i, int sum, int total, vector<vector<int>>& memo)
    {
        int n = nums.size();

        if(n <= i && sum == target) return 1;
        else if(n <= i) return 0;

        if(memo[i][sum+total]!=-1)
            return memo[i][sum+total];

        int pos = helper(nums, target, i+1, sum+nums[i], total, memo);
        int neg = helper(nums, target, i+1, sum-nums[i], total, memo);

        memo[i][sum+total] = pos+neg;

        return memo[i][sum+total];
    }
};