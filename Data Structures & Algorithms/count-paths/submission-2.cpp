class Solution {
public:
    int uniquePaths(int m, int n) {
        m--, n--;

        if(m > n) swap(m, n);

        long long ans = 1;

        for(int i = 1; i <= m; i++){
            ans = ans * (n + i) / i;
        }

        return ans;
    }
};