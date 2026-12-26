class Solution {
public:
    bool mergeTriplets(vector<vector<int>>& triplets, vector<int>& target) {
        int n=triplets.size();
        set<vector<int>> s;
        vector<int> cum={0,0,0};
        for(int i=0; i<n; i++){
            if(triplets[i][0]>target[0] or triplets[i][1]>target[1] or triplets[i][2]>target[2]) continue;
            cum[0] = max(cum[0], triplets[i][0]);
            cum[1] = max(cum[1], triplets[i][1]);
            cum[2] = max(cum[2], triplets[i][2]);
            if(target == cum) return true;
        }
        return false;
    }
};
