class Solution {
public:
    string destCity(vector<vector<string>>& paths) {
        unordered_map<string,int>outdegree;
        for(auto &it:paths){
            string u=it[0];
            outdegree[u]++;
        }
        for(auto &it:paths){
            string v=it[1];
            if(outdegree[v]==0){
                return v;
            }
        }
        return "";
    }
};