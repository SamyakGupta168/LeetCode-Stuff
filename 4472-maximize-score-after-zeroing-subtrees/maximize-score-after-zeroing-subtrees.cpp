class Solution {
public:
    vector<int> sum, vis;
    vector<vector<int>> g;

    // void dfs(int node, vector<int>&ss) {
    //     vis[node] = 1;
    //     for(auto &v : g[node]) {
    //         if(!vis[v]) {
    //             dfs(v, ss);
    //             sum[node] += sum[v];
    //         }
    //     }
    // }

    int maxScore(vector<int>& par, vector<int>& op, vector<int>& ss) {
        int n = par.size();
        sum.assign(ss.begin(), ss.end());
        // vis.assign(n, 0);
        g.assign(n, vector<int>());
        for(int i=1;i<n;i++) {
            g[par[i]].push_back(i);
        }

        // dfs(0, ss);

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
                mn = min(mn, sum[v]);
                tot += sum[v];
            }
            sum[node] += tot;
            if(op[node] == 0 && mn >= 0) continue;
            sum[node] -= mn;   
        }

        return sum[0];
    }
};