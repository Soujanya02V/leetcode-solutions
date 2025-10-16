class Solution {
public:
    int findSmallestInteger(vector<int>& nums, int value) {
        int n = nums.size();
        vector<int> mp(value);
        for(int i =0;i<n;i++){
            nums[i] = (nums[i] % value + value) % value;
            mp[nums[i]]++;

        }

        int mex = 0;
        while(mp[mex % value] > 0){
            mp[mex % value]--;


            mex++;
        }
        return mex;
    }
};
