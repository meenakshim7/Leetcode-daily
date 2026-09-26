class Solution {
public:
    int dx[4] = {-1,0,1,0};
    int dc[4] = {0,1,0,-1};
    int r, c;
    void dfs(vector<vector<char>> &grid, vector<vector<bool>> &visited, int x, int y, int r, int c) {
        if(x<0 || x>=r || y<0 || y>=c || grid[x][y]=='0' || visited[x][y]==true) {
            return;
        }
        visited[x][y] = true;
        for(int i=0;i<4;i++) {
            int ar = x+dx[i];
            int ac = y+dc[i];
            dfs(grid, visited, ar, ac, r, c);
        }
    }
    int numIslands(vector<vector<char>>& grid) {
        int r= grid.size();
        int c= grid[0].size();
        int count=0;
        vector<vector<bool>> visited(r, vector<bool>(c, false));
        for(int i=0;i<r;i++) {
            for(int j=0;j<c;j++) {
                if(grid[i][j] == '1' && visited[i][j] == false) {
                    count++;
                    dfs(grid, visited, i, j, r, c);
                }
            }
        }
        return count;
    }
};