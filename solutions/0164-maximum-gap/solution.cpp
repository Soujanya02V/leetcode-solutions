class Solution {
public:
    int maximumGap(vector<int>& arr) {
     int maxGap = 0;
     int n = arr.size();
     if(n == 0) return 0;
    
sort(arr.begin(),arr.end());
     for(int i =0;i<n-1;i++){
        int ans = arr[i+1] - arr[i];
        maxGap = max(ans,maxGap);
     }
     return maxGap;

    }
};
