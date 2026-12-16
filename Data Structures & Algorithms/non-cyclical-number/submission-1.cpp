class Solution {
public:
    int sumsqr(int n)
    {
        int ans=0;
        while(n>0){
            ans += (n%10)*(n%10);
            n/=10;
        }
        return ans;
    }

    bool isHappy(int n) {
        set<int> s;
        while(s.find(n) == s.end() and n!=1){
            s.insert(n);
            n=sumsqr(n);
            
        }
        return n == 1;
    }
};
