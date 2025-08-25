class Solution {
public:
    vector<int> findDiagonalOrder(vector<vector<int>>& mat) {
        int n = mat.size();
        int m = mat[0].size();
        vector<int> ans (n*m);int k =0;
        for(int d = 0;d<n+m-1;d++){
            vector<int> temp;
            int start = max(0,d-(m-1));
            int end = min(d,n-1);
            for(int i = start;i<=end;i++){
                int j = d-i;
                temp.push_back(mat[i][j]);
            }
            if(d % 2 == 0){
                reverse(temp.begin(),temp.end());
                
            }
            for(int val : temp) ans[k++] = val;
        }



        return ans;
    }
};
