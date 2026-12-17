class Solution {
public:
    int maxDistance(vector<vector<int>>& grid) {
        int m=grid.size();
        int n=grid[0].size();
        vector<vector<bool>>vis(m,vector<bool>(n,false));
        queue<pair<pair<int,int>,int>>q;
        for(int i=0;i<m;i++){
            for(int j=0;j<n;j++){
                if(grid[i][j]==1 && !vis[i][j]){
                    vis[i][j]=true;
                    q.push({{i,j},0});
                }
            }
        }
        int ans=-1;
        int delRow[]={-1,0,1,0};
        int delCol[]={0,-1,0,1};
        while(!q.empty()){
            int i=q.front().first.first;
            int j=q.front().first.second;
            int dist=q.front().second;
            q.pop();
            ans=max(ans,dist);
            for(int d=0;d<4;d++){
                int nrow=i+delRow[d];
                int ncol=j+delCol[d];
                if(nrow>=0 && ncol>=0 && nrow<m && ncol<n && !vis[nrow][ncol] && grid[nrow][ncol]==0){
                    vis[nrow][ncol]=true;
                    q.push({{nrow,ncol},dist+1});
                }
            }
        }
        return ans==0?-1:ans;
    }
};