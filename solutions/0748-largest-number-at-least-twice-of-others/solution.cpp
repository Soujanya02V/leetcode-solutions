class Solution {
public:
    int dominantIndex(vector<int>& nums) {
        int n = nums.size();
        int maxi = INT_MIN;
        int max_index = -1;
        for(int i =0;i<n;i++){
            if(nums[i]>maxi){
                maxi = nums[i];
                max_index = i;
                
            }
        }
        for(int i =0;i<n;i++){
            if(i != max_index && maxi < 2*nums[i]) return -1;
        }
        return max_index;
    }
};
