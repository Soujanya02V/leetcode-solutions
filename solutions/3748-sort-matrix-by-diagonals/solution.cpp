class Solution {
public:
    vector<vector<int>> sortMatrix(vector<vector<int>>& grid) {
        int n = grid.size();
        
        for(int d = n-2;d>0;d--){
              vector<int>diag;
        for(int i =0;i<n-d;i++)
       
        diag.push_back(grid[i][i+d]);
        sort(diag.begin(),diag.end());

        for(int i =0;i<n-d;i++)
        grid[i][i+d] = diag[i];
        }

        for(int d =0;d<n-1;d++){
            vector<int>diag;
        for(int j =0;j<n-d;j++)
        diag.push_back(grid[j+d][j]);
        sort(diag.begin(),diag.end(),greater<int>());

        for(int i =0;i<n-d;i++)
        grid[i+d][i] = diag[i];
        }
        return grid;


        
    }
};
