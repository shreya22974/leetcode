class Solution {
public:
   bool bfs(int src,int dest,vector<vector<int>>&adj,vector<int>&vis){
        vis[src]=true;
        queue<int>q;
        q.push(src);
        while(!q.empty()){
            int node=q.front();
            q.pop();
            if(node==dest) return true;
            for(int neigh:adj[node]){
                if(!vis[neigh]){
                    vis[neigh]=true;
                    q.push(neigh);
                }
            }
        }
        return false;
   } 
    vector<int> findRedundantConnection(vector<vector<int>>& edges) {
        int n=edges.size();
        vector<vector<int>>adj(n+1);
        for(auto& edge:edges){
            int u=edge[0];
            int v=edge[1];
            vector<int>vis(n+1);
            if(bfs(u,v,adj,vis)){
                return {u,v};
            }

            adj[u].push_back(v);
            adj[v].push_back(u);
        }
        return {};
    }
};