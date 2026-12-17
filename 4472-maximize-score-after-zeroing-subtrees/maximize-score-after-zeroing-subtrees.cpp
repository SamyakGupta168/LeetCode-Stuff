class Solution {
public:
    vector<vector<int>> g;

    void dfs(int node, vector<int>&ss, vector<int>&op) {
        if(g[node].empty()) return;
        int mn = INT_MAX;
        for(auto v : g[node]) {
            dfs(v, ss, op);
            mn = min(mn, ss[v]);
            ss[node] += ss[v];
        }
        if(op[node] == 1 || mn < 0) ss[node] -= mn;
    }

    int maxScore(vector<int>& par, vector<int>& op, vector<int>& ss) {
        int n = par.size();
        g.assign(n, vector<int>());
        for(int i=1;i<n;i++) {
            g[par[i]].push_back(i);
        }

        dfs(0, ss, op);
        return ss[0];
    }
};