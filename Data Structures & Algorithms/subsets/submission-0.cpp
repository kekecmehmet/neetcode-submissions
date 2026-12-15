class Solution {
public:
    string decToBinary(int n) {
        string bin = "";
        while (n > 0) {
            int bit = n%2;
            bin.push_back('0' + bit);
            n /= 2;
        }
        
        reverse(bin.begin(), bin.end());
        return bin;
    }
    vector<vector<int>> subsets(vector<int>& nums) {
        int n = nums.size();
        vector<vector<int>> ans;
        for(int i=0; i<(1<<n); i++)
        {
            string seq = decToBinary(i);
            seq = string(n - seq.size(), '0') + seq;
            vector<int> v;
            for(int j=0; j<seq.size(); j++){
                if(seq[j] == '1') v.push_back(nums[j]);
            }
            ans.push_back(v);
        }
        return ans;

    }
};
