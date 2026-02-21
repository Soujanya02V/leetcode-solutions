class Solution {
public:
    int coinChange(vector<int>& coins, int amount) {
     int n = coins.size();
    
    vector<int> dp(amount + 1, 1e9);

    dp[0] = 0; 

    for(int i = 0; i < n; i++) {
        for(int t = coins[i]; t <= amount; t++) {
            dp[t] = min(dp[t], 1 + dp[t - coins[i]]);
        }
    }

    if(dp[amount] >= 1e9) return -1;
    return dp[amount];
    }
};
