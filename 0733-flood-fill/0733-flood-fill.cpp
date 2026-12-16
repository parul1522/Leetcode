class Solution {
public:
    void dfs(int sr, int sc, vector<vector<int>>& image,
             vector<vector<int>>& ans, int dr[], int dc[], int ic, int color) {
                int n=image.size();
                int m=image[0].size();
                ans[sr][sc]=color;
                for(int i=0;i<4;i++){
                        int nr=sr+dr[i];
                        int nc=sc+dc[i];
                        if(nr<0||nr>=n||nc<0||nc>=m||ans[nr][nc]==color||image[nr][nc]!=ic)continue;
                        dfs(nr,nc,image,ans,dr,dc,ic,color);
                    
                }
             }
    vector<vector<int>> floodFill(vector<vector<int>>& image, int sr, int sc,
                                  int color) {
        int n = image.size();
        int m = image[0].size();
        int ic = image[sr][sc];
        vector<vector<int>> ans = image;
        int dr[4] = {-1, 0, 1, 0};
        int dc[4] = {0, -1, 0, 1};
        dfs(sr, sc, image, ans, dr, dc, ic, color);
        return ans;
    }
};