class Solution {
public:
    int shortestPathBinaryMatrix(vector<vector<int>>& grid) {
        int n = grid.size();
        if(grid[0][0] == 1 || grid[n-1][n-1] == 1) {
            return -1;
        }
        vector<vector<int>> diff = {{-1, -1}, {-1, 0}, {-1, 1}, {0, 1}, {1, 1}, {1, 0}, {1, -1}, {0, -1}};
        vector<vector<bool>> vis(n, vector<bool>(n, false));
        int sr=0, sc=0;
        queue<pair<int, int>> q;
        q.push({sr, sc});
        int steps = 1;
        vis[sr][sc] = true;
        while(!q.empty()) {
            int s = q.size();
            while(s--) {
                auto [r, c] = q.front();
                q.pop();
                if(r==n-1 && c==n-1) {
                    return steps;
                }
                for(auto ch : diff) {
                    int ar = r+ch[0];
                    int ac = c+ch[1];
                    if(ar<0 || ar>=n || ac<0 || ac>=n || vis[ar][ac]==true || grid[ar][ac]==1) {
                        continue;
                    }
                    q.push({ar, ac});
                    vis[ar][ac] = true;
                }
            }
            steps++;
        }
        return -1;
    }
};