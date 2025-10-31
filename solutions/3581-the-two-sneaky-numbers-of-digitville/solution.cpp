class Solution {
public:
    vector<int> getSneakyNumbers(vector<int>& nums) {
        vector<int>ans;
        unordered_map<int,int> freq;
        for(auto it : nums){
            freq[it]++;
            if(freq[it] == 2) ans.push_back(it);
        }
        return ans;
    }
};
