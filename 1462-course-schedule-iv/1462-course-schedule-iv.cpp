class Solution {
public:

    vector<bool> checkIfPrerequisite(int n, vector<vector<int>>& pre, vector<vector<int>>& queries) {
        vector<int> indeg(n);
        queue<int> q;
        vector<vector<int>> adjmat(n);
        vector<vector<bool>> ispre(n, vector<bool> (n, false));
        for(int i=0;i<pre.size();i++) {
            adjmat[pre[i][0]].push_back(pre[i][1]);
            indeg[pre[i][1]]++;
        }
        for(int i=0;i<n;i++) {
            if(indeg[i] == 0) {
                q.push(i);
            }
        }
        while(!q.empty()) {
            int u = q.front();
            q.pop();
            for(auto v : adjmat[u]) {
                ispre[u][v] = true;
                for(int i=0;i<n;i++) {
                    if(ispre[i][u]) {
                        ispre[i][v] = true;
                    }
                }
                indeg[v]--;
                if(indeg[v] == 0) {
                    q.push(v);
                }
            }
        }
        vector<bool> ans;
        for(auto u : queries) {
            
                ans.push_back(ispre[u[0]][u[1]]);
            
        }
        return ans;
    }
};