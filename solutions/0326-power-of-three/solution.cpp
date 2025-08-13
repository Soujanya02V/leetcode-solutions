class Solution {
public:
    bool isPowerOfThree(int n) {
        long long mul = 1 ;
        for(int i = 1;i<31;i++){
            if(n == mul) return true;
             mul *= 3;
        }
        return false;
    }
};
