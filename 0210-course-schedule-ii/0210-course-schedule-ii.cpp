class Solution {
public:
    vector<int> bfs(vector<vector<int>> adjmat, int n, queue<int> q, vector<int> indeg) {
        int cnt = 0;
        vector<int> ans;
        while(!q.empty()) {
            int u = q.front();
            q.pop();
            cnt++;
            ans.push_back(u);
            for(auto it : adjmat[u]) {
                indeg[it]--;
                if(indeg[it] == 0) {
                    q.push(it);
                }
        
            }
        }
        if(cnt == n) {
            return ans;
        }
        else {
            return {};
        }
    }
    vector<int> findOrder(int n, vector<vector<int>>& pre) {
        vector<vector<int>> adjmat(n);
        vector<int> indeg(n);
        for(int i=0;i<pre.size();i++) {
            adjmat[pre[i][1]].push_back(pre[i][0]);
            indeg[pre[i][0]]++;
        }
        queue<int> q;
        for(int i=0;i<n;i++) {
            if(indeg[i] == 0) {
                q.push(i);
            }
        }
        return bfs(adjmat, n, q, indeg);
    }
};