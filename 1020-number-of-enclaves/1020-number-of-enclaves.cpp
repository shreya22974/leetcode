class Solution {
public:
    void dfs(int i,int j,vector<vector<int>>& grid,vector<vector<bool>>&vis,int m,int n){
        if(i<0 || j<0 || i>=m|| j>=n|| grid[i][j]==0 || vis[i][j]){
            return ;
        }
        vis[i][j]=true;
        dfs(i-1,j,grid,vis,m,n);
        dfs(i+1,j,grid,vis,m,n);
        dfs(i,j-1,grid,vis,m,n);
        dfs(i,j+1,grid,vis,m,n);
    }
    int numEnclaves(vector<vector<int>>& grid) {
        int m=grid.size();
        int n=grid[0].size();
        vector<vector<bool>>vis(m,vector<bool>(n,false));
        //first and last col;
        for(int i=0;i<m;i++){
            if(grid[i][0]==1 && !vis[i][0]){
                dfs(i,0,grid,vis,m,n);
                vis[i][0]=true;
            }
            if(grid[i][n-1]==1 && !vis[i][n-1]){
                dfs(i,n-1,grid,vis,m,n);
                vis[i][n-1]=true;
            }
        }
        //first and last row
        for(int j=0;j<n;j++){
            if(grid[0][j]==1 && !vis[0][j]){
                dfs(0,j,grid,vis,m,n);
                vis[0][j]=true;
            }
            if(grid[m-1][j]==1 && !vis[m-1][j]){
                dfs(m-1,j,grid,vis,m,n);
                vis[m-1][j]=true;
            }
        }
        int count=0;
        for(int i=0;i<m;i++){
            for(int j=0;j<n;j++){
                if(grid[i][j]==1 && !vis[i][j]){
                    count++;
                }
            }
        }
        return count;
    }
};