class Solution {
public:
    int dx[4] = {0, 0, 1, -1};
    int dy[4] = {1, -1, 0, 0};

    void bfs(int sr, int sc, vector<vector<int>>&vis, vector<vector<int>>&grid) {
        int n = grid.size(), m = grid[0].size();
        vis[sr][sc] = 1;
        queue<pair<int,int>> q;
        q.push({sr, sc});
        while(!q.empty()) {
            int r = q.front().first, c = q.front().second;
            q.pop();
            for(int i=0;i<4;i++) {
                int nr = r + dx[i], nc = c + dy[i];
                if(nr < 0 || nc < 0 || nr >= n || nc >= m) continue;
                if(!vis[nr][nc] && grid[nr][nc] >= grid[r][c]) {
                    vis[nr][nc] = 1;
                    q.push({nr, nc});
                }
            }
        }
    }

    vector<vector<int>> pacificAtlantic(vector<vector<int>>& grid) {
        int n = grid.size(), m = grid[0].size();
        vector<vector<int>> vis1(n, vector<int>(m, 0)), vis2(n, vector<int>(m, 0));
        
        for(int i=0;i<m;i++) {
            if(!vis1[0][i]) bfs(0, i, vis1, grid);
            if(!vis2[n-1][i]) bfs(n-1, i, vis2, grid);
        }
        for(int i=0;i<n;i++) {
            if(!vis1[i][0] && i > 0) bfs(i, 0, vis1, grid);
            if(!vis2[i][m-1] && i < n-1) bfs(i, m-1, vis2, grid);
        }

        vector<vector<int>> ans;
        for(int i=0;i<n;i++) {
            for(int j=0;j<m;j++) {
                if(vis1[i][j] && vis2[i][j]) ans.push_back({i, j});
            }
        }

        return ans;
    }
};