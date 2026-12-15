class Solution {
public:
    int bfs(int i,int j,vector<vector<int>>& grid,vector<vector<bool>>&vis,int n){
         vis[i][j]=true;
         queue<pair<int,int>>q;
         q.push({i,j});
         int dist=1;
         while(!q.empty()){
            int size=q.size();
            for(int k=0;k<size;k++){
                 int row=q.front().first;
                 int col=q.front().second;
                 q.pop();
                  if(row==n-1 && col==n-1){
                     return dist;
                   }
            for(int delRow=-1;delRow<=1;delRow++){
                for(int delCol=-1;delCol<=1;delCol++){
                    if(delRow == 0 && delCol == 0) continue;
                    int nrow=row+delRow;
                    int ncol=col+delCol;
                    if(nrow>=0 && nrow<n && ncol>=0 && ncol<n && grid[nrow][ncol]==0 && !vis[nrow][ncol]){
                        vis[nrow][ncol]=true;
                        q.push({nrow,ncol});   
                    }
                }
              }
            }
            dist++;
         }
         return -1;
    }
    int shortestPathBinaryMatrix(vector<vector<int>>& grid) {
        int n=grid.size();
        if(grid[0][0]==1 || grid[n-1][n-1]==1){
            return -1;
        }
        vector<vector<bool>>vis(n,vector<bool>(n,false));
        return bfs(0,0,grid,vis,n);
    }
};