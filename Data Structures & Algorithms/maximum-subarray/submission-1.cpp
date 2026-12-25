class Solution {
public:
    int maxSubArray(vector<int>& nums) {
        int n=nums.size();
        int mx=nums[0], global_max = nums[0];
        for(int i=1;i<n; i++){
            mx = max(mx+nums[i], nums[i]);
            global_max = max(global_max, mx);
        }
        return global_max;
    }
};
