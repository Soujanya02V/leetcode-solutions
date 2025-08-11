class Solution {
public:
    vector<int> productQueries(int n, vector<vector<int>>& queries) {
        vector<int> power;
        for(int i = 0;i<31;i++){
            if((1<<i)&n) power.push_back(i);
        }
        vector<int> v;
        int md = 1e9+7;
        for(int i =0;i<queries.size();i++){
            int l = queries[i][0], r = queries[i][1];
            long long ans = 1;
            for(int j =l;j<=r;j++){
                ans = (ans * (1<<power[j])) % md;
            }
            v.push_back(ans);
        }
        return v;
    }
};
