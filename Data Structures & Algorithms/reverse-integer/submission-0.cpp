class Solution {
public:
    int reverse(int x) {
        int digit = 1, ans = 0, backup = x;
        while(backup / 10 != 0){
            backup /= 10;
            digit *= 10;
        }
        while(x != 0){
            int last = x % 10;
            if(last > INT_MAX / digit ||
               last < INT_MIN / digit)
                return 0;

            last *= digit;

            if(last > 0 && ans > INT_MAX - last)
                return 0;

            if(last < 0 && ans < INT_MIN - last)
                return 0;

            ans += last;

            digit /= 10;
            x /= 10;
        }

        return ans;
    }
};