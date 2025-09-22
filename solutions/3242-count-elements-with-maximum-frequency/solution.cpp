class Solution {
public:
    int maxFrequencyElements(vector<int>& nums) {
        int maxi = 0;
        unordered_map<int,int>mp;
        int n = nums.size();
        int ans = 0;
        for(int i =0;i<n;i++){
            mp[nums[i]]++;
        }
        for(auto it : mp)
        {
            if(it.second > maxi){
                maxi = it.second;

            }
        }

        for( auto it : mp){
            if(it.second == maxi) {
                ans += it.second;
            }
        }
        return ans;
    }
};
