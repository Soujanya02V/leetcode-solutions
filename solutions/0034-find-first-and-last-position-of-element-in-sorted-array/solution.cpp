class Solution {
public:
    vector<int> searchRange(vector<int>& nums, int target) {
         int starti = -1;
        int endi = -1;
        
        int n = nums.size();
        for(int i =0;i<n;i++){
            if(nums[i] == target){
                if( starti == -1)
                starti = i;
                endi = i;
                
                
            }
        }
            return{starti,endi};
    }
};
