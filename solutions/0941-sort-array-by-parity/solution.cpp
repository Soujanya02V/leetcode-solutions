class Solution {
public:
    vector<int> sortArrayByParity(vector<int>& nums) {
        int n = nums.size();
        vector<int> ans;
        int mid = 0;
        
        while(mid < n){
            if(nums[mid] % 2 == 0){
                ans.push_back(nums[mid]);
                
                
            }
            mid++;

        }
        for(int i =0;i<n;i++){
            if(nums[i] % 2 != 0){
                ans.push_back(nums[i]);
            }
        }
        return ans;
    }
};
