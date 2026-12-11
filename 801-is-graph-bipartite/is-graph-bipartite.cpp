class Solution {
public:
    bool dfs(int node, int parColor, vector<int>&color, vector<vector<int>>&adj) {
        if(parColor == -1) color[node] = 1;
        else color[node]=  1 - parColor;
        for(auto &v : adj[node]) {
            if(color[v] == -1) {
                if(!dfs(v, color[node], color, adj)) return false;
            } else if(color[v] == color[node]) return false;
        }
        return true;
    }

    bool bfs(int nn, vector<int>&color, vector<vector<int>>&adj) {
        color[nn] = 1;
        queue<int> q;
        q.push(nn);
        while(!q.empty()) {
            int node = q.front();
            q.pop();
            for(auto &v : adj[node]) {
                if(color[v] == -1) {
                    color[v] = 1 - color[node];
                    q.push(v);
                } else if(color[v] == color[node]) return false;
            }
        }
        return true;
    }

    bool isBipartite(vector<vector<int>>& adj) {
        int n = adj.size();
        vector<int> color(n, -1);
        for(int i=0;i<n;i++) {
            if(color[i] == -1) {
                if(!dfs(i, -1, color, adj)) return false;
            }
        }

        return true;
    }
};