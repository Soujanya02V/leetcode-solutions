class Solution {
public:
    bool predictTheWinner(vector<int>& nums) {
        int n = nums.size();
        vector<vector<int>>dp(n,vector<int>(n));
        for(int i=0;i<n;i++)
            dp[i][i] = nums[i];
        for(int len = 2;len<=n;len++){
            for(int l = 0;l<= n-len;l++){
                int r = l+len -1;
                int takeL = nums[l] - dp[l+1][r];
                int takeR = nums[r] - dp[l][r-1];
                dp[l][r] = max(takeR,takeL);
            }
        }
        return dp[0][n-1] >= 0;
        
    }
};
