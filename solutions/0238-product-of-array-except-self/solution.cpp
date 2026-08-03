class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        int n = nums.size();
        int rp = 1;
        vector<int>ans(n);
        ans[0] = 1;
        for(int i =1;i<n;i++){
            ans[i] = ans[i -1] * nums[i-1]; 
        }
        for(int i = n-1;i>=0;i--){
            ans[i] = rp * ans[i];
            rp*=nums[i];
        }
        return ans;
    }
};
