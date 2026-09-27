class Solution {
public:
    int nearestExit(vector<vector<char>>& maze, vector<int>& entrance) {
        int dr[] = {-1, 0, 1, 0};
        int dc[] = {0, 1, 0, -1};
        int row = maze.size(), col = maze[0].size();
        int sr = entrance[0], sc = entrance[1];
        queue<pair<int, int>> q;
        q.push({sr, sc});
        maze[sr][sc] = '+';
        int steps=1;
        while(!q.empty()) {
            int n = q.size();
            while(n--) {
                auto [r, c] = q.front();
                q.pop();
                for(int i=0;i<4;i++) {
                    int ar = r+dr[i];
                    int ac = c+dc[i];
                    if(ar<0 || ar>=row || ac<0 || ac>=col || maze[ar][ac]=='+') {
                        continue;
                    }
                    if(ar==0 || ac==0 || ar==row-1 || ac==col-1) {
                        return steps;
                    }
                    maze[ar][ac] = '+';
                    q.push({ar, ac});
                }
            }
            steps++;
        }
        return -1;
    }
};