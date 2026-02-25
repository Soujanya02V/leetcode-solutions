class Solution {
public:
 int countOnes(int n) {
        return __builtin_popcount(n);  
    }
    vector<int> sortByBits(vector<int>& arr) {
         sort(arr.begin(), arr.end(), [&](int a, int b){
            
            int countA = countOnes(a);
            int countB = countOnes(b);
            
            if(countA == countB)
                return a < b;     
            return countA < countB; 
        });
        return arr;
    }
};
