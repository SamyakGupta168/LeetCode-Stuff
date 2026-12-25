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
    int minOperations(vector<int>& nums) {
        int n = nums.size();
        DSU ds(n);
        unordered_map<int,int> pos;
        for(int i=0;i<n;i++) {
            if((n&1) && i == n/2) continue;
            ds.unite(i, n-i-1);
            if(pos.count(nums[i])) ds.unite(i, pos[nums[i]]);
            else pos[nums[i]] = i;
        }

        unordered_map<int,unordered_set<int>> mp;
        for(int i=0;i<n;i++) {
            mp[ds.parent(i)].insert(nums[i]);
        }

        int ans = 0;
        for(auto &p : mp) ans += (p.second.size() - 1);

        return ans;
    }
};