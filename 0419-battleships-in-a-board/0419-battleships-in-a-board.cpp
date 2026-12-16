class Solution {
public:
    void dfs(int i,int j,vector<vector<char>>& board,vector<vector<bool>>&vis,int m,int n){
        if(i<0 || j<0 || i>=m|| j>=n|| board[i][j]=='.' || vis[i][j]){
            return ;
        }
        vis[i][j]=true;
        dfs(i-1,j,board,vis,m,n);
        dfs(i+1,j,board,vis,m,n);
        dfs(i,j-1,board,vis,m,n);
        dfs(i,j+1,board,vis,m,n);
    }
    int countBattleships(vector<vector<char>>& board) {
        int m=board.size();
        int n=board[0].size();
        vector<vector<bool>>vis(m,vector<bool>(n,false));
        int count=0;
        for(int i=0;i<m;i++){
            for(int j=0;j<n;j++){
                if(board[i][j]=='X' && !vis[i][j]){
                    count++;
                    dfs(i,j,board,vis,m,n);
                }
            }
        }
        return count;
    }
};