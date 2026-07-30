class Solution {
public:
    int romanToInt(string s) {
         unordered_map<char, int> roman = {
            {'M', 1000}, {'C', 100}, {'I', 1},
            {'V', 5}, {'X', 10}, {'L', 50}, {'D', 500}
        };
        
        int ans = 0;
        int max_val = 0;
        
        
        for (int i = s.length() - 1; i >= 0; i--) {
            int curr_val = roman[s[i]];
            
            if (curr_val < max_val) {
                ans -= curr_val; 
            } else {
                ans += curr_val; 
                max_val = curr_val;
            }
        }
        
        return ans;
    }
};
