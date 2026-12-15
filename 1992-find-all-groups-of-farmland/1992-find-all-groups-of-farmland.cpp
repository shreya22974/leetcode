class Solution {
public:
    void dfs(int i, int j, vector<vector<int>>& land, vector<vector<bool>>& vis,
             int m, int n, int &maxRow, int &maxCol) {
        if (i < 0 || j < 0 || i >= m || j >= n || vis[i][j] ||
            land[i][j] == 0) {
            return;
        }
        vis[i][j] = true;
        maxRow = max(maxRow, i);
        maxCol = max(maxCol, j);
        dfs(i - 1, j, land, vis, m, n, maxRow, maxCol);
        dfs(i + 1, j, land, vis, m, n, maxRow, maxCol);
        dfs(i, j - 1, land, vis, m, n, maxRow, maxCol);
        dfs(i, j + 1, land, vis, m, n, maxRow, maxCol);
    }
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
                    dfs(i, j, land, vis, m, n, maxRow, maxCol);
                    ans.push_back({i, j, maxRow, maxCol});
                }
            }
        }
        return ans;
    }
};