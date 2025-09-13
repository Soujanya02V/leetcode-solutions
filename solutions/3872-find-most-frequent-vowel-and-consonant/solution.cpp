class Solution {
public:
    int maxFreqSum(string s) {
       int f[26],maxV = 0 ,  maxC = 0;
       for(char c : s){
        int i = c - 'a';
        f[i]++;
        if(c == 'a' || c == 'e' || c == 'i' || c == 'o' || c == 'u') maxV = max(maxV,f[i]);
        else maxC = max(maxC,f[i]);
       } 
       return maxV + maxC;
    }
};
