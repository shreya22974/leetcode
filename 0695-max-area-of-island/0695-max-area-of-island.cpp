class Solution {
public:
   int  dfs(int i,int j,vector<vector<int>>& grid,vector<vector<bool>>&vis,int m,int n){
        if(i<0 || j<0 || i>=m || j>=n || grid[i][j]==0 || vis[i][j]){
            return 0;
        }
        vis[i][j]=true;
        int ans=1;
        ans+=dfs(i+1,j,grid,vis,m,n);
        ans+=dfs(i-1,j,grid,vis,m,n);
        ans+=dfs(i,j+1,grid,vis,m,n);
        ans+=dfs(i,j-1,grid,vis,m,n);
       return ans;
   }
    int maxAreaOfIsland(vector<vector<int>>& grid) {
        int m=grid.size();
        int n=grid[0].size();
        vector<vector<bool>>vis(m,vector<bool>(n,false));
        int result=0;
        for(int i=0;i<m;i++){
            for(int j=0;j<n;j++){
                if(grid[i][j]==1 && !vis[i][j]){
                   int area= dfs(i,j,grid,vis,m,n);
                   result=max(result,area);
                }
            }
        }
        return result;
    }
};