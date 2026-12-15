class Solution {
public:
    int decToBinary(int n) {
        
        int ans=0;
        while (n > 0) {
            ans += n%2;
            n /= 2;
        }
        
        return ans;
    }
    vector<int> countBits(int n) {
        vector<int> v;
        for(int i=0; i<=n; i++) v.push_back(decToBinary(i));
        return v;
    }
};
