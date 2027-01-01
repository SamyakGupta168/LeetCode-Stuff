class Solution {
public:
    vector<vector<int>> dp, g;
    int secondMinimum(int n, vector<vector<int>>& edges, int time, int cc) {
        g.assign(n, vector<int>());
        for(auto &e : edges) {
            int u = e[0] - 1, v = e[1] - 1;
            g[u].push_back(v);
            g[v].push_back(u);
        }

        dp.assign(2, vector<int>(n, INT_MAX));
        priority_queue<pair<int,pair<int,int>>, vector<pair<int,pair<int,int>>>, greater<pair<int,pair<int,int>>>> pq;
        dp[0][0] = 0;
        pq.push({0, {0, 0}});
        while(!pq.empty()) {
            int tt = pq.top().first;
            int u = pq.top().second.first;
            int b = pq.top().second.second;
            pq.pop();
            if(dp[b][u] != tt) continue;
            for(auto v : g[u]) {
                int cur = tt + time;
                if((tt/cc)&1) cur += (cc - (tt%cc));
                if(cur < dp[0][v]) {
                    dp[1][v] = dp[0][v];
                    dp[0][v] = cur;
                    pq.push({dp[0][v], {v, 0}});
                } else if(cur < dp[1][v] && cur > dp[0][v]) {
                    dp[1][v] = cur;
                    pq.push({dp[1][v], {v, 1}});
                }
            }
        }

        return dp[1][n-1];
    }
};