class Solution {
public:
    long long maxMatrixSum(vector<vector<int>>& matrix) {
        long long sumAbs = 0;
        int negCount = 0;
        int minAbs = INT_MAX;
        bool hasZero = false;
        for(auto &row : matrix){
            for(int val : row){
                sumAbs += abs(val);
                minAbs = min(minAbs,abs(val));
                if(val < 0) negCount++;
                if(val == 0) hasZero = true;

            }
        }
        if (negCount % 2 == 0 || hasZero) {
            return sumAbs;
        } else {
            return sumAbs - 2LL * minAbs;
        }
    }
};
