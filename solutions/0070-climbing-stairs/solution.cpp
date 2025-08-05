class Solution {
public:
    int climbStairs(int n) {
        int a = 1;
        int b =1;
        int step ;
        for(int i=2;i<=n;i++){
             step = a+b;
             b = a;
             a = step;
            
        }
        if(n == 1) return 1;
        else return step;
        
    }
};
