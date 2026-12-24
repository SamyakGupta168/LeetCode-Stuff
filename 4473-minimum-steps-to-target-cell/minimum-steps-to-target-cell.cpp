class Solution {
public:
    int dx[4] = {0, 1, 0, -1};
    int dy[4] = {-1, 0, 1, 0};
    int n;
    int m;
    vector<vector<int>> dd;
    void dijkstra(int tr, int tc, vector<vector<int>>&grid) {
        dd.assign(n, vector<int>(m, INT_MAX));
        queue<pair<int,pair<int,int>>> pq;

        pq.push({1, {tr, tc}});
        dd[tr][tc] = 1;
        while(!pq.empty()) {
            int dis = pq.front().first;
            int r = pq.front().second.first;
            int c = pq.front().second.second;
            pq.pop();
            if(dis != dd[r][c]) continue;
            int mask = grid[r][c];
            for(int i=0;i<4;i++) {
                if(mask&(1<<i)) {
                    int nr = r + dy[i], nc = c + dx[i];
                    if(nr < 0 || nc < 0 || nr >= n || nc >= m) continue;
                    if(dis + 1 < dd[nr][nc]) {
                        dd[nr][nc] = dis + 1;
                        pq.push({dd[nr][nc], {nr, nc}});
                    }
                }
            }
        }
    }
    
    int minStepsToTarget(vector<vector<int>>& grid, vector<int>& tar) {
        n = grid.size(), m = grid[0].size();
        int tr = tar[0], tc = tar[1];
        
        dijkstra(tr, tc, grid);

        int ans = INT_MAX;
        for(int i=0;i<n;i++) {
            for(int j=0;j<m;j++) {
                if(i == 0 || j == 0 || i == n-1 || j == m-1) {
                    int mask = grid[i][j];
                    for(int k=0;k<4;k++) {
                        int nr = i + dy[k], nc = j + dx[k];
                        if(nr < 0 || nc < 0 || nr >= n || nc >= m) {
                            if(mask&(1<<k) && dd[i][j] != INT_MAX) {
                                ans = min(ans, dd[i][j]);
                            }
                        }
                    }
                }
            }
        }
        
        return (ans != INT_MAX ? ans : -1);
    }
};