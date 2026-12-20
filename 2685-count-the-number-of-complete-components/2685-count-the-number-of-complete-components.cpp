class Solution {
public:
   void bfs(int src,vector<vector<int>>&adj,vector<bool>&vis,int &vertexCount,int &degreeSum){
        vis[src]=true;
        degreeSum+=adj[src].size();
        queue<int>q;
        q.push(src);
        while(!q.empty()){
            int node=q.front();
            q.pop();
            for(int neigh:adj[node]){
                if(!vis[neigh]){
                    vis[neigh]=true;
                     vertexCount++;
                     degreeSum+=adj[neigh].size();
                    q.push(neigh);
                }
            }
        }
   }
    int countCompleteComponents(int n, vector<vector<int>>& edges) {
        vector<vector<int>>adj(n);
        int count=0;
        vector<bool>vis(n);
        for(auto& edge:edges){
            int u=edge[0];
            int v=edge[1];
            adj[u].push_back(v);
            adj[v].push_back(u);
        }
        for(int i=0;i<n;i++){
            if(!vis[i]){
                int vertexCount=1;
                int degreeSum=0;
                 bfs(i,adj,vis,vertexCount,degreeSum);
                 int edgeCount=degreeSum/2;
                 if(edgeCount==vertexCount*(vertexCount-1)/2){
                    count++;
                 }
            }
        
        }
        return count;
    }
};