class Solution {
public:
    int numOfUnplacedFruits(vector<int>& fruits, vector<int>& baskets) {
       int count = 0;
       int n1 = fruits.size();
       //int n2 = baskets.size();
       for(int i = 0;i<n1;i++){
        bool placed = false;
        for(int j=0;j<n1;j++){
            
            if(baskets[j]>=fruits[i]){
                baskets[j] = -1;
                placed = true;
            break;
            }
            
        }
        if(!placed){
                count++;
            }
       } return count;
    }
};
