class DSU {
    vector<int> par, size;
    public:
    DSU(int n) {
        par.resize(n+1);
        size.resize(n+1);
        for(int i=0;i<=n;i++) {
            par[i] = i;
            size[i] = 1;
        }
    }

    int parent(int node) {
        if(node == par[node]) return node;
        return par[node] = parent(par[node]);
    }

    void unite(int u, int v) {
        int ulp_u = parent(u);
        int ulp_v = parent(v);
        if(ulp_u == ulp_v) return;
        if(size[ulp_u] < size[ulp_v]) {
            par[ulp_u] = ulp_v;
            size[ulp_v] += size[ulp_u];
        } else {
            par[ulp_v] = ulp_u;
            size[ulp_u] += size[ulp_v];
        }
    }
};

class Solution {
public:
    int dx[4] = {0, 0, 1, -1};
    int dy[4] = {1, -1, 0, 0};

    int numIslands(vector<vector<char>>& grid) {
        int n = grid.size(), m = grid[0].size();
        DSU ds(n*m);
        for(int i=0;i<n;i++) {
            for(int j=0;j<m;j++) {
                if(grid[i][j] == '0') continue;
                int node = i*m + j;
                for(int k=0;k<4;k++) {
                    int nr = i + dx[k], nc = j + dy[k];
                    if(nr >= 0 && nc >= 0 && nr < n && nc < m) {
                        if(grid[nr][nc] == '0') continue;
                        int adjNode = nr*m + nc;
                        ds.unite(node, adjNode);
                    }
                }
            }
        }

        unordered_set<int> st;
        for(int i=0;i<n*m;i++) {
            int r = i/m, c = i%m;
            if(grid[r][c] == '1') st.insert(ds.parent(i));
        }

        return (int)st.size();
    }
};