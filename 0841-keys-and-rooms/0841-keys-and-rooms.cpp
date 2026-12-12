class Solution {
public:
    bool canVisitAllRooms(vector<vector<int>>& rooms) {
        int n=rooms.size();
        queue<int>q;
        vector<bool>vis(n,false);
        q.push(0);
        vis[0]=true;
        while(!q.empty()){
            int node=q.front();
            q.pop();
            for(int v:rooms[node]){
                if(vis[v]==false){
                     vis[v]=true;
                     q.push(v);
                }
            }
        }
        for(int i=0;i<n;i++){
            if(vis[i]==false){
                return false;
                break;
            }
        }
        return true;
    }
};