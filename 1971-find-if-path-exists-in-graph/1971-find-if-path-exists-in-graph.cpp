class Solution {
public:
   void dfs(int node,vector<vector<int>>&adj,vector<bool>&vis){
       vis[node]=true;
       for(int v:adj[node]){
        if(!vis[v]){
            dfs(v,adj,vis);
        }
       }
   }
    bool validPath(int n, vector<vector<int>>& edges, int source, int destination) {
        vector<vector<int>>adj(n);
        for(auto &edge:edges){
            int u=edge[0];
            int v=edge[1];
            adj[u].push_back(v);
            adj[v].push_back(u);
        }
        vector<bool>vis(n,false);
        dfs(source,adj,vis);
        return vis[destination];
    }
};