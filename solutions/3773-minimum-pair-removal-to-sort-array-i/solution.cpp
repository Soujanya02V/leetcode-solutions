class Solution {
    private:
    int minpair(vector<int> num){
        int mini = INT_MAX;
        int n = num.size();
        int index = 0;
        for(int i =0;i < n-1;i++){
            int sum = num[i] + num[i+1];
            if(sum < mini){
                mini = sum;
                index = i;
            }
        }
        return index;
    }
public:
 
    int minimumPairRemoval(vector<int>& nums) {
       int op = 0;
       while( ! is_sorted(begin(nums),end(nums))){
        int index = minpair(nums);
        nums[index] = nums[index] + nums[index + 1];
        nums.erase(begin(nums) + index + 1);

        op++;
       }
       return op;
    }
};
