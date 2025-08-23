class Solution {
public:
long long calc(vector<int> &v,int hour){
    long long tot = 0;
    int n = v.size();
    for(int i =0;i<n;i++){
        tot += (v[i] + hour - 1) / hour;

    }
    return tot;
}
    int minEatingSpeed(vector<int>& piles, int h) {
       sort (piles.begin(),piles.end());
       int n = piles.size();

        long long low = 1;
        long long high = piles[n-1];
        while(low <= high){
            long long mid = (high + low)/2;
            long long tot = calc(piles,mid);
            if(tot <= h) high = mid - 1;
            else low = mid + 1;
        }
            return (int)low;
    }
};
