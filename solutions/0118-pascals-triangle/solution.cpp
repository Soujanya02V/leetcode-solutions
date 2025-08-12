class Solution {
public:
   vector<int> rows(int row){
    long long answer = 1;
    vector<int> ans;
    ans.push_back(1);
    for(int col = 1;col <row;col++){
        answer = answer * (row - col);
        answer = answer / col;
        ans.push_back(answer);
    }
    return ans;
   }
    vector<vector<int>> generate(int numRows) {
        vector<vector<int>> anss;
        for(int i = 1;i<=numRows;i++){
            anss.push_back(rows(i));
        }
        return anss;
    }
};
