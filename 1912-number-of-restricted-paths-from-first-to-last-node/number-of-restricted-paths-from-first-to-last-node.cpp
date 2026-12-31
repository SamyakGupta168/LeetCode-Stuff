class Solution {
public:
    using ll = long long;
    ll mod = 1e9 + 7;
    vector<vector<pair<ll,ll>>> g;
    vector<ll> dp, dd;
    int countRestrictedPaths(int n, vector<vector<int>>& edges) {
        g.assign(n, vector<pair<ll,ll>>());
        for(auto &e : edges) {
            ll u = e[0] - 1, v = e[1] - 1, wt = e[2];
            g[u].push_back({v, wt});
            g[v].push_back({u, wt});
        }

        dd.assign(n, LLONG_MAX);
        priority_queue<pair<ll,ll>, vector<pair<ll,ll>>, greater<pair<ll,ll>>> pq;
        dd[n-1] = 0;
        pq.push({0, n-1});
        while(!pq.empty()) {
            ll u = pq.top().second;
            ll dis = pq.top().first;
            pq.pop();
            if(dd[u] != dis) continue;
            for(auto &p : g[u]) {
                ll v = p.first, wt = p.second;
                if(dis + wt < dd[v]) {
                    dd[v] = dis + wt;
                    pq.push({dd[v], v});
                }
            }
        }

        vector<ll> nodes;
        for(int i=0;i<n;i++) nodes.push_back(i);
        sort(nodes.begin(), nodes.end(), [&](auto u, auto v) -> bool {
            return dd[u] < dd[v];
        });

        dp.assign(n, 0);
        for(auto u : nodes) {
            if(u == n-1) dp[u] = 1;
            if(u == 0) break;
            for(auto &p : g[u]) {
                ll v = p.first;
                if(dd[u] < dd[v]) {
                    dp[v] += dp[u];
                    dp[v] %= mod;
                }
            }
        }

        return dp[0];
    }
};