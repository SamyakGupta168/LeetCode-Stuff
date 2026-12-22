
class Solution {
public:
    using ll = long long;

    vector<long long> earliestActivationTimes(int n, vector<vector<int>>& edges, vector<int>& rs) {
        vector<vector<pair<ll,ll>>> g(n);

        for(auto &e : edges) {
            ll u = e[0], v = e[1], wt = e[2];
            g[u].push_back({v, wt});
        }

        vector<ll> ans(n, -1);
        
        priority_queue<pair<ll,ll>, vector<pair<ll,ll>>, greater<pair<ll,ll>>> pq;
        rs[0] = 1;
        pq.push({0, 0});
        while(!pq.empty()) {
            ll dis = pq.top().first;
            ll node = pq.top().second;
            pq.pop();
            if(rs[node] == 0) continue;
            rs[node]--;
            if(rs[node] > 0) continue;
            ans[node] = dis;
            for(auto &x : g[node]) {
                ll v = x.first, wt = x.second;
                pq.push({dis + wt, v});
            }
        }

        return ans;
    }
};
