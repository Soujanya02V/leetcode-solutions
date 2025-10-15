class Solution {
public:
    int maxIncreasingSubarrays(vector<int>& nums) {
        int n = nums.size();
        int cur = 1;
        int prev = 0;
        int k =0;

        for(int i =1;i<n;i++){
            if(nums[i] >  nums[i-1] ){
                
                cur ++;

            }
            else{
                prev = cur;
                cur = 1;
            }
            int pk = cur / 2;
            k = max(k , pk);
             pk = min(cur,prev);
             k = max(k,pk);
        }
    return k;

    }
};
