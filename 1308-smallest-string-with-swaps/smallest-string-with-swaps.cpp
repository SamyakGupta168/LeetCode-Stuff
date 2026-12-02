class DSU {
    public:
    vector<int> parent, size;
    DSU(int n) {
        parent.resize(n+1);
        size.resize(n+1);
        for(int i=0;i<=n;i++) {
            parent[i] = i;
            size[i] = 1;
        }
    }

    int par(int node) {
        if(node == parent[node]) return node;
        return parent[node] = par(parent[node]);
    }

    void unite(int u, int v) {
        int ulp_u = par(u);
        int ulp_v = par(v);
        if(ulp_u == ulp_v) return;
        if(size[ulp_u] < size[ulp_v]) {
            parent[ulp_u] = ulp_v;
            size[ulp_v] += size[ulp_u];
        } else {
            parent[ulp_v] = ulp_u;
            size[ulp_u] += size[ulp_v];
        }
    }
};

class Solution {
public:
    string smallestStringWithSwaps(string s, vector<vector<int>>& pairs) {
        int n = s.size();
        DSU ds(n);
        for(auto &v : pairs) {
            int i = v[0], j = v[1];
            ds.unite(i, j);
        }

        unordered_map<int, vector<int>> mp;
        unordered_map<int, vector<int>> cc;
        for(int i=0;i<n;i++) {
            if(!cc.count(ds.par(i))) {
                cc[ds.par(i)].resize(26, 0);
            }
            mp[ds.par(i)].push_back(i);
            cc[ds.par(i)][s[i] - 'a']++;
        }

        for(auto &p : mp) {
            auto &v = p.second;
            sort(v.begin(), v.end());
        }

        string ans(n, '*');
        for(auto &p : mp) {
            int pp = p.first;
            auto &st = p.second;
            int c = 0;
            for(auto i : st) {
                while(!cc[pp][c]) c++;
                ans[i] = char(c + 'a');
                cc[pp][c]--;
            }
        }

        return ans;
    }
};