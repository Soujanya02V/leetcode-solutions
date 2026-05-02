class Solution {
public:
    int rotatedDigits(int n) {
        int cnt = 0;
        for(int i = 1 ; i<= n ;i++){
            int num = i;
            bool valid = true;
            bool diff = false;
            while(num > 0){
                int d = num % 10;
                if(d == 3 || d == 4 || d == 7){
                    valid = false;
                    break;
                }
                if(d == 2 || d == 5 || d == 6 || d == 9) diff = true;
                num /= 10;
            }
            if(valid && diff) cnt++;
        }
        return cnt;
    }
};
