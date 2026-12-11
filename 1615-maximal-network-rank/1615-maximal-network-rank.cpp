class Solution {
public:
    int maximalNetworkRank(int n, vector<vector<int>>& roads) {
        vector<vector<int>>l(n);
        int maxRank=0;
        for(auto &it:roads){
            int u=it[0];
            int v=it[1];
            l[u].push_back(v);
            l[v].push_back(u);
        }
        for(int i=0;i<n;i++){
            for(int j=i+1;j<n;j++){
                int i_rank=l[i].size();
                int j_rank=l[j].size();
                int total=i_rank+j_rank;
                if(find(l[i].begin(), l[i].end(), j) != l[i].end()){
                    total=total-1;
                }
                maxRank=max(maxRank,total);
            }
        }
        return maxRank;
    }
};