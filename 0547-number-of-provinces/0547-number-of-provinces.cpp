class Solution {
public:
    void join(vector<int> &leader, int left, int right) {
        leader[find(leader, right)] = find(leader, left);
    }
    int find(vector<int> &leader, int node) {
        if(leader[node] != node) {
            leader[node] = find(leader, leader[node]);
        }
        return leader[node];
    }
    int findCircleNum(vector<vector<int>>& isConnected) {
        int n = isConnected.size();
        vector<int> leader(n+1);
        for(int i=0;i<n+1;i++) {
            leader[i] = i;
        }
        for(int i=0;i<n;i++) {
            for(int j=i+1;j<n;j++) {
                if(isConnected[i][j] == 1) {
                    join(leader, i, j);
                }
            }
        }
        int count = 0;
        for(int i=0;i<n;i++) {
            if(find(leader, i) == i) {
                count++;
            }
        }
        return count;
    }
};