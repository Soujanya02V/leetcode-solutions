class Solution {
    private:
     bool inc(vector<int> &nums,int start,int k){
        for(int i = start;i<start+k-1;i++)
        if(nums[i] >= nums[i+1]) return false;
        return true;
      }
public:
    bool hasIncreasingSubarrays(vector<int>& nums, int k) {
       int n = nums.size();
       if(n < 2*k) return false;
     
      for(int i = 0 ;i + 2*k<=n;i++){
        if(inc(nums,i,k) && inc(nums,i+k,k)) return true;
      }
      
    return false;
    }
};
