class Solution {
public:
    int longestSubsequence(vector<int>& nums) {
        int XORAll = 0;
        bool haszeros = false;
        for(int i =0;i<nums.size();i++){
            XORAll ^= nums[i];
            if(nums[i] != 0) haszeros = true;
        }
        if(XORAll != 0) return nums.size();
        else if(haszeros) return nums.size() - 1;
        return 0;
        
    }
};
