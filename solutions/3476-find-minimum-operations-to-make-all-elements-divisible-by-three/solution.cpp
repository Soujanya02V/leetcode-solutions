class Solution {
public:
    int minimumOperations(vector<int>& nums) {
        int count = 0;
        int n = nums.size() - 1;
        for(int i =0;i<=n;i++){
            if( nums[i] % 3 == 0) continue;
            else count++;
            
        }
        return count;
    }
};
