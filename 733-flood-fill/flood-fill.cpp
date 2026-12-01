class Solution {
public:
    void dfs(vector<vector<int>>& image, int r, int c, int color, int ogColor){
        int n = image.size();
        int m = image[0].size();

        if(r < 0 || c < 0 || r >= n || c >= m) {
            return;
        }

        if(image[r][c] != ogColor){
            return;
        }

        image[r][c] = color;

        dfs(image, r, c-1, color, ogColor);
        dfs(image, r, c+1, color, ogColor);
        dfs(image, r+1, c, color, ogColor);
        dfs(image, r-1, c, color, ogColor);
    }

    vector<vector<int>> floodFill(vector<vector<int>>& image, int sr, int sc, int color) {
        int ogColor = image[sr][sc];
        if(ogColor == color){
            return image;
        }

        dfs(image, sr, sc, color, ogColor);
        return image;
    }
};