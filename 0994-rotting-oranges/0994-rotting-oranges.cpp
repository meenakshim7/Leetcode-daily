class Solution {
public:
    int dr[4] = {-1,0,1,0};
    int dc[4] = {0,1,0,-1};
    int orangesRotting(vector<vector<int>>& grid) {
        int row=grid.size();
        int col=grid[0].size();
        int fresh=0 ;
        queue<pair<int, int>> q;
        for(int i=0;i<row;i++) {
            for(int j=0;j<col;j++) {
                if(grid[i][j]==2) {
                    q.push({i, j});
                }
                if(grid[i][j]==1) {
                    fresh++;
                }
            }
        }
        if(fresh == 0) {
            return 0;
        }
        if(q.empty()) {
            return -1;
        }
        int minutes = 0;
        while(!q.empty() && fresh>0) {
            int n=q.size();
            while(n--) {
                auto [r, c] = q.front();
                q.pop();
                for(int i=0;i<4;i++) {
                    int ar = r+dr[i];
                    int ac = c+dc[i];
                    if(ar>=0 && ar<row && ac>=0 && ac<col && grid[ar][ac]==1) {
                        grid[ar][ac] = 2;
                        fresh--;
                        q.push({ar, ac});
                    }
                }
            }
            minutes++;
        }
        if(fresh > 0) {
            return -1;
        }
        return minutes;
    }
};