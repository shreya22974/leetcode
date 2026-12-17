class Solution {
public:
    bool dfs(int i, int j, vector<vector<char>>& grid,
             vector<vector<bool>>& vis, int parRow, int parCol) {
        int m = grid.size();
        int n = grid[0].size();
        vis[i][j]=true;
        int dr[4]={-1,1,0,0};
        int dc[4]={0,0,-1,1};
        for(int d=0;d<4;d++){
            int nrow=i+dr[d];
            int ncol=j+dc[d];
            if(nrow<0 || ncol <0 || nrow >=m || ncol>=n) continue;
            if(grid[nrow][ncol]!=grid[i][j]) continue;
            if(nrow==parRow && ncol==parCol) continue;
            if(vis[nrow][ncol]) return true;
            if(dfs(nrow,ncol,grid,vis,i,j)){
                return true;
            }
        }
        return false;
    }
    bool containsCycle(vector<vector<char>>& grid) {
        int m = grid.size();
        int n = grid[0].size();
        vector<vector<bool>> vis(m, vector<bool>(n, false));
        for (int i = 0; i < m; i++) {
            for (int j = 0; j < n; j++) {
                if (!vis[i][j]) {
                    if (dfs(i, j, grid, vis, -1, -1)) {
                        return true;
                    }
                }
            }
        }
        return false;
    }
};