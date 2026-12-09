class Solution {
public:
    vector<int> fairCandySwap(vector<int>& aliceSizes, vector<int>& bobSizes) {
        int sumA=0,sumB=0;
        for(int x:aliceSizes){
            sumA+=x;
        }
        for(int x:bobSizes){
            sumB+=x;
        }
        int diff=(sumA-sumB)/2;
        unordered_set<int>st;
        for(int x:aliceSizes){
            st.insert(x);
        }
        for(int y:bobSizes){
            int x=y+diff;
            if(st.find(x)!=st.end()){
                return {x,y};
            }
        }
        return {};
    }
};