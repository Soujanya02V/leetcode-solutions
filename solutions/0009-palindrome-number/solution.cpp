class Solution {
public:
    bool isPalindrome(int x) {
        int y = x;
        long long  rv =0;
        while(x>0){
            int ld = x%10;
             rv = rv * 10 +ld;
            x = x /10;
        }
        if(rv == y) return true;
        else return false;
    }
};
