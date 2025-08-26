class Solution {
public:
    int arrangeCoins(int n) {
       
        
        long long  rc = 0;
        int i = 1;
        while(rc + i <= n){
            
            rc += i;
           i++;
        }
        return i-1;
    }
};
