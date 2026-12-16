class Solution {
public:
    vector<vector<int>> updateMatrix(vector<vector<int>>& mat) {
        int m=mat.size();
        int n=mat[0].size();
        queue<pair<pair<int,int>,int>>q;
        vector<vector<bool>>vis(m,vector<bool>(n,false));
        vector<vector<int>>dist(m,vector<int>(n,0));
        for(int i=0;i<m;i++){
            for(int j=0;j<n;j++){
                if(mat[i][j]== 0 && !vis[i][j]){
                    q.push({{i,j},0});
                     vis[i][j]=true;
                }     
            }
        }
        int delRow[4]={-1,1,0,0};
        int delCol[4]={0,0,-1,1};
        while(!q.empty()){
            int i=q.front().first.first;
            int j=q.front().first.second;
            int d=q.front().second;
            q.pop();
            dist[i][j]=d;
            for(int k=0;k<4;k++){
                int nrow=i+delRow[k];
                int ncol=j+delCol[k];
                if(nrow >=0 && ncol >=0 && nrow<m && ncol<n && !vis[nrow][ncol] ){
                    vis[nrow][ncol]=true;
                    q.push({{nrow,ncol},d+1}); 
                }
            } 
        }
        return dist;
    }
};