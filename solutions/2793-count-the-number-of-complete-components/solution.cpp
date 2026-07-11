class Solution {
public:


    void dfs(int node,vector<vector<int>>&adj,vector<bool>&vis,int & nodes,int &edgeCnt){
        vis[node] = true;
        nodes++;
        edgeCnt += adj[node].size();
        for( int ne : adj[node]){
            if(!vis[ne]) dfs(ne,adj,vis,nodes,edgeCnt);
        }
    }

    int countCompleteComponents(int n, vector<vector<int>>& edges) {
        vector<vector<int>> adj(n);
        for(auto &e : edges){
            adj[e[0]].push_back(e[1]);
            adj[e[1]].push_back(e[0]);
        }
        vector<bool>vis(n,false);
        int ans = 0;
        for(int i=0;i<n;i++){
            if(!vis[i]){
                int nodes = 0;
                int edgeCnt = 0;
                dfs(i,adj,vis,nodes,edgeCnt);
                int actualEdge = edgeCnt/2;
                int expec = nodes * (nodes -1)/2;
                if(actualEdge == expec) ans++;
            }
        }
        return ans;
    }
};
