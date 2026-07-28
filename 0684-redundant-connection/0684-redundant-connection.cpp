class Solution {
public:
    int find(vector<int> &leader, int node) {
        if(leader[node] != node) {
            leader[node] = find(leader, leader[node]);
        }
        return leader[node];
    }
    void join(vector<int> &leader, int left, int right) {
        leader[find(leader, right)] = find(leader, left);
    }
    vector<int> findRedundantConnection(vector<vector<int>>& edges) {
        vector<int> leader(edges.size()+1);
        for(int i=1;i<=edges.size();i++) {
            leader[i] = i;
        }
        for(auto e : edges) {
            int u = e[0], v = e[1];
            if(find(leader, u) == find(leader, v)) {
                return e;
            }
            join(leader, u, v);
        }
        return {};
    }
};