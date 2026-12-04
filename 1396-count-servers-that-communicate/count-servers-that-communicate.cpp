class DSU {
    public:
    vector<int> par, size;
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
    int countServers(vector<vector<int>>& grid) {
        int n = grid.size(), m = grid[0].size();
        DSU ds(n*m);
        for(int i=0;i<n;i++) {
            int ser = -1;
            for(int j=0;j<m;j++) {
                if(grid[i][j] && ser == -1) {
                    ser = i*m + j;
                    continue;
                }
                if(grid[i][j]) ds.unite(ser, i*m + j);
            }
        }

        for(int j=0;j<m;j++) {
            int ser = -1;
            for(int i=0;i<n;i++) {
                if(grid[i][j] && ser == -1) {
                    ser = i*m + j;
                    continue;
                }
                if(grid[i][j]) ds.unite(ser, i*m + j);
            }
        }

        unordered_set<int> pars;
        for(int i=0;i<m*n;i++) {
            if(ds.size[i] > 1) pars.insert(ds.parent(i));
        }

        int ans = 0;
        for(auto pp : pars) {
            ans += ds.size[pp];
        }

        return ans;
    }
};