class Solution {
public:
    int countUnguarded(int m, int n, vector<vector<int>>& guards, vector<vector<int>>& walls) {
        vector<vector<int>> grid(m,vector<int>(n,0));
        for(auto &w : walls) grid[w[0]][w[1]] = 1;
        for (auto &g : guards) grid[g[0]][g[1]] = 2;
        vector<int> dr = {-1, 0, 1, 0};
        vector<int> dc = {0, -1, 0, 1};
        int count = 0;
        for( auto &g : guards){
            int r = g[0];
            int c = g[1];
            for(int i =0;i<4;i++){
                int nr = r + dr[i];
                int nc = c + dc[i];
                while(nr >= 0 && nr < m && nc >= 0 && nc < n){
                if(grid[nr][nc] == 1 || grid[nr][nc] == 2) break;
                if(grid[nr][nc] == 3) {
                nr += dr[i];
                nc += dc[i];
                continue;
                }
                grid[nr][nc] = 3;
                count++;
                nr += dr[i];
                nc += dc[i];

            }
        }
        }
       int tot = m * n ;
       int wall = walls.size();
       int gourd = guards.size();
       return tot  - (wall + gourd + count);

    }
};
