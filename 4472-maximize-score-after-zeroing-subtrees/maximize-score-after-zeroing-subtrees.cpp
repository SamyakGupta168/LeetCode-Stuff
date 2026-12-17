class Solution {
public:
    vector<vector<int>> g;
    int maxScore(vector<int>& par, vector<int>& op, vector<int>& ss) {
        int n = par.size();
        g.assign(n, vector<int>());
        for(int i=1;i<n;i++) {
            g[par[i]].push_back(i);
        }

        vector<int> order;
        queue<int> q;
        q.push(0);
        while(!q.empty()) {
            int node = q.front();
            q.pop();
            order.push_back(node);
            for(auto &v : g[node]) {
                q.push(v);
            }
        }

        int m = order.size(), ans = 0;
        for(int i=m-1;i>=0;i--) {
            int node = order[i];
            if(g[node].empty()) continue;
            int mn = INT_MAX, tot = 0;
            for(auto v : g[node]) {
                mn = min(mn, ss[v]);
                tot += ss[v];
            }
            ss[node] += tot;
            if(op[node] == 0 && mn >= 0) continue;
            ss[node] -= mn;   
        }

        return ss[0];
    }
};