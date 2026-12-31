class Solution {
public:
    vector<int> dd;
    vector<vector<pair<int,int>>> g;

    void dijkstra(int src, int n) {
        dd.assign(n, INT_MAX);
        dd[src] = 0;
        priority_queue<pair<int,int>, vector<pair<int,int>>, greater<pair<int,int>>> pq;
        pq.push({0, src});
        while(!pq.empty()) {
            int u = pq.top().second;
            int dis = pq.top().first;
            pq.pop();
            if(dd[u] != dis) continue;
            for(auto &p : g[u]) {
                int v = p.first, wt = p.second;
                if(dis + wt < dd[v]) {
                    dd[v] = dis + wt;
                    pq.push({dd[v], v});
                }
            }
        } 
    }

    int findTheCity(int n, vector<vector<int>>& edges, int th) {   
        g.assign(n, vector<pair<int,int>>());
        for(auto &e : edges) {
            int u = e[0], v = e[1], wt = e[2];
            g[u].push_back({v, wt});
            g[v].push_back({u, wt});
        }

        int node = -1, minCnt = INT_MAX;
        for(int i=0;i<n;i++) {
            dijkstra(i, n);
            int cnt = 0;
            for(auto dis : dd) cnt += (dis <= th);
            if(cnt <= minCnt) {
                node = i; 
                minCnt = cnt;
            }
        }

        return node;
    }
};