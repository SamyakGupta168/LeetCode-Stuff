
class Solution {
public:
    using ll = long long;

    vector<long long> earliestActivationTimes(
        int n,
        vector<vector<int>>& edges,
        vector<int>& rs
    ) {
        vector<vector<pair<ll,ll>>> g(n);

        for(auto &e : edges) {
            ll u = e[0], v = e[1], wt = e[2];
            g[u].push_back({v, wt});
        }

        vector<ll> ans(n, -1);

        priority_queue<
            pair<ll,ll>,
            vector<pair<ll,ll>>,
            greater<pair<ll,ll>>
        > pq;

        // Node 0 is initially active.
        ans[0] = 0;
        rs[0] = 0;

        // Node 0 sends its signals at time 0.
        for(auto &x : g[0]) {
            ll v = x.first, wt = x.second;
            pq.push({wt, v});
        }

        while(!pq.empty()) {
            auto [dis, node] = pq.top();
            pq.pop();

            // Node is already active.
            if(rs[node] == 0) continue;

            // One more distinct incoming neighbor has sent a signal.
            rs[node]--;

            // Node is still waiting for more signals.
            if(rs[node] > 0) continue;

            // Node becomes active.
            ans[node] = dis;

            // Send signals along its outgoing edges.
            for(auto &x : g[node]) {
                ll v = x.first, wt = x.second;
                pq.push({dis + wt, v});
            }
        }

        return ans;
    }
};
