class Solution {
public:
    int areaOfMaxDiagonal(vector<vector<int>>& dimensions) {
      int maxi = 0;
      int area = 0;
      for(auto &rec : dimensions){
        int l = rec[0];
        int w = rec[1];
        int sq = l*l + w*w;
        int carea = l*w;
        if(sq > maxi || (sq == maxi && carea > area)){
            maxi = sq;
            area = carea;
        }
      }
        return area;
    }
};
