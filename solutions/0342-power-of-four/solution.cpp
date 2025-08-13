class Solution {
public:
    bool isPowerOfFour(int n) {
        long long mul = 1;
        for(int i =0;i<31;i++){
            if(n == mul) return true;
            mul *= 4;
        }
        return false;
    }
};
