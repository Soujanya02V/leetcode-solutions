class Solution {
public:
    int minimumArea(vector<vector<int>>& grid) {
        int top = INT_MAX;
        int bottom = INT_MIN;
        int left = INT_MAX;
        int right = INT_MIN;
        int rows = grid.size();;
        int col = grid[0].size();
        for(int i =0;i<rows;i++){
            for(int j = 0;j<col;j++){
                if( grid[i][j] == 1){
                    top = min(top,i);
                bottom = max(bottom,i);
                left = min(left,j);
                right = max(right,j);
                }
               
            }
        }
         if ( top == INT_MAX) return 0;
    return(bottom - top + 1) * (right -left + 1);

    }
   
};
