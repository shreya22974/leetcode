class Solution {
public:
   void dfs(int i,int j,int m,int n,vector<vector<char>>&board,vector<vector<bool>>&vis){
        if(i<0 || j<0 || i>=m || j>= n|| board[i][j]=='X' || vis[i][j]){
            return;
        }
        vis[i][j]=true;
        dfs(i+1,j,m,n,board,vis);
        dfs(i-1,j,m,n,board,vis);
        dfs(i,j+1,m,n,board,vis);
        dfs(i,j-1,m,n,board,vis);
   }
    void solve(vector<vector<char>>& board) {
        // we have to convert O->X only when it is completely surrounded by the X in all four directions
        int m=board.size();
        int n=board[0].size();
        vector<vector<bool>>vis(m,vector<bool>(n,false));
        for(int j=0;j<n;j++){
            //first row
            if(!vis[0][j] && board[0][j]=='O'){
                dfs(0,j,m,n,board,vis);
            }
            //last row
            if(!vis[m-1][j] && board[m-1][j]=='O'){
                dfs(m-1,j,m,n,board,vis);
            }
        }
        for(int i=0;i<m;i++){
            //first col
            if(!vis[i][0] && board[i][0]=='O'){
                dfs(i,0,m,n,board,vis);
            }
            //last col
            if(!vis[i][n-1] && board[i][n-1]=='O'){
                dfs(i,n-1,m,n,board,vis);
            }
        }
        for(int i=0;i<m;i++){
            for(int j=0;j<n;j++){
                if(!vis[i][j] && board[i][j]=='O'){
                    board[i][j]='X';
                }
            }
        }
    }
};