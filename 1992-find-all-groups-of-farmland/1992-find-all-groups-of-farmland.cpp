class Solution {
public:
    vector<vector<int>> findFarmland(vector<vector<int>>& land) {
        int m = land.size();
        int n = land[0].size();
        vector<vector<int>> ans;
        vector<vector<bool>> vis(m, vector<bool>(n, false));
        for (int i = 0; i < m; i++) {
            for (int j = 0; j < n; j++) {
                if (land[i][j] == 1 && !vis[i][j]) {
                    int maxRow = i;
                    int maxCol = j;
                    while(maxRow+1 <m && land[maxRow+1][j]==1){
                        maxRow++;
                    }
                    while(maxCol+1 <n && land[i][maxCol+1]==1){
                        maxCol++;
                    }
                    ans.push_back({i,j,maxRow,maxCol});
                    for(int r=i;r<=maxRow;r++){
                        for(int c=j;c<=maxCol;c++){
                            vis[r][c]=true;
                        }
                    }
                }
            }
        }
        return ans;
    }
};