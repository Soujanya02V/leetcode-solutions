class Solution {
public:
    vector<int> getRow(int rowIndex) {
        long long answer = 1;
        vector<int> ans;
        ans.push_back(1);
        for(int col = 1;col <= rowIndex ;col ++){
            answer = answer * (rowIndex - col + 1);
            answer = answer / col;
            ans.push_back(answer);
        }
        return ans;
    }
};
