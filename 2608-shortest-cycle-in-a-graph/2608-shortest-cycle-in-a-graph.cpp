class Solution {
public:
    int findShortestCycle(int n, vector<vector<int>>& edges) {
        vector<vector<int>>adj(n);
        for(auto& edge:edges){
            int u=edge[0];
            int v=edge[1];
            adj[u].push_back(v);
            adj[v].push_back(u);
        }
        
        int ans=INT_MAX;
        for(int i=0;i<n;i++){
            queue<pair<pair<int,int>,int>>q;
            vector<bool>vis(n);
            vector<int>dist(n,0);
            q.push({{i,0},-1});
             vis[i]=true;
            while(!q.empty()){
                int node=q.front().first.first;
                int d=q.front().first.second;
                int parent=q.front().second;
                q.pop();
                for(int v:adj[node]){
                    if(!vis[v]){
                        vis[v]=true;
                        dist[v]=d+1;
                        q.push({{v,d+1},node});
                    }else if(v!=parent){
                       ans=min(ans,d+dist[v]+1);
                    }
                }
            }
        }
       return ans==INT_MAX?-1:ans; 
    }
};