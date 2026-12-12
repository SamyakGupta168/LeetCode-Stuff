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
    vector<vector<string>> accountsMerge(vector<vector<string>>& acc) {
        int n = acc.size();
        DSU ds(n);
        map<string,int> mp;
        for(int i=0;i<n;i++) {
            for(int j=1;j<acc[i].size();j++) {
                if(!mp.count(acc[i][j])) {
                    mp[acc[i][j]] = i;
                } else {
                    ds.unite(i, mp[acc[i][j]]);
                }
            }
        }

        map<int,set<string>> grp;
        for(int i=0;i<n;i++) {
            for(int j=1;j<acc[i].size();j++) {
                grp[ds.parent(i)].insert(acc[i][j]);
            }
        }

        vector<vector<string>> ans;
        for(auto &p : grp) {
            int idx = p.first;
            auto &v = p.second;
            vector<string> temp;
            temp.push_back(acc[idx][0]);
            for(auto &s : v) temp.push_back(s);
            ans.push_back(temp);
        }

        return ans;
    }
};