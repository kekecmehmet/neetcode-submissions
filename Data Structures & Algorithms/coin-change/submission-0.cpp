class Solution {
public:
    int coinChange(vector<int>& coins, int amount) {
        vector<int> memo(amount + 1, -2);
        helper(coins, amount, memo);
        return memo[amount];
    }
    int helper(vector<int>& coins, int amount, vector<int>& memo)
    {
        if(amount == 0){
            memo[amount] = 0;
            return 0;
        }
        if(amount < 0) return -1;

        if(memo[amount] >= -1)
            return memo[amount];

        int mn = INT_MAX;

        for(int i = 0; i < coins.size(); i++){

            int res = helper(coins, amount - coins[i], memo);

            if(res >= 0){
                mn = min(mn, res+1);
            }
        }

        if(mn == INT_MAX)
            memo[amount] = -1;
        else
            memo[amount] = mn;

        return memo[amount];
    }
};
