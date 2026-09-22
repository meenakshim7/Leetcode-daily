class Solution {
public:
    vector<vector<int>> floodFill(vector<vector<int>>& image, int sr, int sc, int color) {
        int original = image[sr][sc];
        flood(image,sr,sc,color,original);
        return image;
    }
    void flood(vector<vector<int>> &image, int sr, int sc, int color, int &original){
        if(sr < 0 || sr >= image.size() || sc < 0 || sc >= image[0].size() || image[sr][sc] != original) return;
        if(image[sr][sc] == original) image[sr][sc] = color;
        if(original == color) return;
        flood(image,sr+1,sc,color,original);
        flood(image,sr,sc+1,color,original);
        flood(image,sr-1,sc,color,original);
        flood(image,sr,sc-1,color,original);
    }
};