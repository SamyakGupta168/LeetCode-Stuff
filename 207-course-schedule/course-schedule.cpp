class Solution {
public:
    bool dfs(int node, vector<int>&vis, vector<int>&pathVis, vector<vector<int>>&adj) {
        vis[node] = 1;
        pathVis[node] = 1;
        for(auto &v : adj[node]) {
            if(!vis[v]) {
                if(!dfs(v, vis, pathVis, adj)) return false;
            } else if(pathVis[v]) return false;
        }
        pathVis[node] = 0;
        return true;
    }

    bool canFinish(int n, vector<vector<int>>& pr) {
        vector<vector<int>> adj(n);
        for(auto &x : pr) {
            int u = x[1], v = x[0];
            adj[u].push_back(v);
        }

        vector<int> vis(n), pathVis(n);
        for(int i=0;i<n;i++) {
            if(!dfs(i, vis, pathVis, adj)) return false;
        }

        return true;
    }
};