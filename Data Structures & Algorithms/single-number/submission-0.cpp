class Solution {
public:
    int singleNumber(vector<int>& nums) {
        set<int> s;
        for(int i=0; i<nums.size(); i++){
            if(s.find(nums[i]) != s.end()) s.extract(s.find(nums[i]));
            else s.insert(nums[i]);
        }
        return *s.begin();
    }
};
