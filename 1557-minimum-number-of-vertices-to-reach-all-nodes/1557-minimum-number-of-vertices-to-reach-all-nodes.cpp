class Solution {
public:
    vector<int> findSmallestSetOfVertices(int n, vector<vector<int>>& edges) {
        vector<bool>indegree(n);
        vector<int>ans;
        for(auto &edge:edges){
            int u=edge[0];
            int v=edge[1];
            indegree[v]=true;
        }
        for(int i=0;i<n;i++){
            if(indegree[i]==false){
                ans.push_back(i);
            }
        }
        return ans;
    }
};