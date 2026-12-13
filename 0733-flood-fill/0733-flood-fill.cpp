class Solution {
public:  
   void dfs(int i,int j,vector<vector<int>>&image,int color,int initialColor){
        int m=image.size();
        int n=image[0].size();
        if(i<0 || j<0 || i>=m || j>=n || image[i][j]!=initialColor|| image[i][j]==color){
            return ;
        }
             image[i][j]=color;
         dfs(i+1,j,image,color,initialColor);
         dfs(i-1,j,image,color,initialColor);
         dfs(i,j+1,image,color,initialColor);
         dfs(i,j-1,image,color,initialColor);
   }
    vector<vector<int>> floodFill(vector<vector<int>>& image, int sr, int sc, int color) {
        int initialColor=image[sr][sc];

        if(initialColor==color){
            return image;
        }
        dfs(sr,sc,image,color,initialColor);
        return image;
    }
};