class Solution {
public:
    bool hasSameDigits(string s) {
        while(s.length() > 2){
            string st = "";
            for(int i=0;i<s.length() - 1;i++){
                int a = s[i] - '0';
                int b = s[i+1] - '0';
               int ans = (a+b) % 10;
               st += (ans + '0');

            }
            s = st;
        }
         return s[1] == s[0];
        
    }
};
