class Solution {
public:
    int orangesRotting(vector<vector<int>>& grid) {
        int m=grid.size();
        int n=grid[0].size();
        queue<pair<int,int>>q;
        vector<vector<bool>>vis(m,vector<bool>(n,false));
        int fresh=0;
        for(int i=0;i<m;i++){
            for(int j=0;j<n;j++){
                if(grid[i][j]==2 && !vis[i][j]){
                    q.push({i,j});
                     vis[i][j]=true;
                }else if(grid[i][j]==1){
                    fresh++;
                }
            }
        }
        int time=0;
        while(!q.empty() && fresh>0){
            int size=q.size();
            for(int k=0;k<size;k++){
                int i=q.front().first;
                int j=q.front().second;
                q.pop();
                if(i-1 >=0 && !vis[i-1][j] && grid[i-1][j]==1){
                    vis[i-1][j]=true;
                    // grid[i-1][j]=2;
                    fresh--;
                    q.push({i-1,j});
                }
                if(i+1 < m && !vis[i+1][j] && grid[i+1][j]==1){
                    vis[i+1][j]=true;
                    // grid[i+1][j]=2;
                    fresh--;
                    q.push({i+1,j});
                }
                if(j-1 >=0 && !vis[i][j-1]  && grid[i][j-1]==1){
                    vis[i][j-1]=true;
                    // grid[i][j-1]=2;
                    fresh--;
                    q.push({i,j-1});
                }
                if(j+1 <n &&  !vis[i][j+1]  && grid[i][j+1]==1){
                    vis[i][j+1]=true;
                    // grid[i][j+1]=2;
                    fresh--;
                    q.push({i,j+1});
                }
            }
               time++;
        }
        if(fresh>0) return -1;
        return time;
    }
};