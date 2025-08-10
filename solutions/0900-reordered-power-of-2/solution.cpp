class Solution {
public:
    string give(int x){
        string ans = to_string(x);
        sort(ans.begin(),ans.end());
        return ans;
    }
    bool reorderedPowerOf2(int n) {
       string target = give(n);
       for(int i =0;i<31;i++){
       if(give(1<<i) == target) return true; 
    }
    return false;
}
};
