class Solution {
public:
    vector<vector<int>> memo;

    int maxProfit(vector<int>& prices) {
        memo.resize(prices.size(), vector<int>(2, -1));

        return dp(prices, 0, 0);
    }

    int dp(vector<int>& prices, int holding, int i) {
        if(i >= prices.size()) return 0;

        if(memo[i][holding] != -1)
            return memo[i][holding];

        if(holding == 0){
            return memo[i][holding] = max(
                -prices[i] + dp(prices, 1, i+1),
                dp(prices, 0, i+1)
            );
        }

        return memo[i][holding] = max(
            prices[i] + dp(prices, 0, i+2),
            dp(prices, 1, i+1)
        );
    }
};