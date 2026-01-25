class Solution {
public:
    int minimumDifference(vector<int>& nums, int k) {
       sort(nums.begin(),nums.end());
       int n = nums.size();
       int mini = INT_MAX;
       int i = 0;
       int j = k-1;
       while(j < n){
            mini = min(mini,(nums[j] - nums[i]));
            i++;
            j++;
           
       }
       return mini;
    }
};
