class Solution {
public:
    bool canFinish(int n, vector<vector<int>>& pr) {
        vector<vector<int>> adj(n);
        vector<int> indegree(n);
        for(auto &x : pr) {
            int u = x[1], v = x[0];
            adj[u].push_back(v);
            indegree[v]++;
        }

        queue<int> q;
        for(int i=0;i<n;i++) {
            if(!indegree[i]) q.push(i);
        }

        int cnt = 0;
        while(!q.empty()) {
            int node = q.front();
            q.pop();
            cnt++;
            for(auto &v : adj[node]) {
                indegree[v]--;
                if(!indegree[v]) {
                    q.push(v);
                }
            }
        }

        return (cnt == n);
    }
};