class Solution {
public:
    int dx[4] = {0, 0, 1, -1};
    int dy[4] = {1, -1, 0, 0};

    void dfs(int r, int c, vector<vector<int>>&vis, vector<vector<char>>&grid) {
        vis[r][c] = 1;
        int n = grid.size(), m = grid[0].size();
        for(int i=0;i<4;i++) {
            int nr = r + dx[i], nc = c + dy[i];
            if(nr >= 0 && nc >= 0 && nr < n && nc < m) {
                if(grid[nr][nc] == '1' && !vis[nr][nc]) {
                    dfs(nr, nc, vis, grid);
                }
            }
        }
    }

    void bfs(int sr, int sc, vector<vector<int>>&vis, vector<vector<char>>&grid) {
        vis[sr][sc] = 1;
        int n = grid.size(), m = grid[0].size();
        queue<pair<int,int>> q;
        q.push({sr, sc});
        while(!q.empty()) {
            int r = q.front().first;
            int c = q.front().second;
            q.pop();
            for(int i=0;i<4;i++) {
                int nr = r + dx[i], nc = c + dy[i];
                if(nr >= 0 && nc >= 0 && nr < n && nc < m) {
                    if(grid[nr][nc] == '1' && !vis[nr][nc]) {
                        vis[nr][nc] = 1;
                        q.push({nr, nc});
                    }
                }
            }
        }
    }

    int numIslands(vector<vector<char>>& grid) {
        int n = grid.size(), m = grid[0].size();
        vector<vector<int>> vis(n, vector<int>(m, 0));
        int cnt = 0;
        for(int i=0;i<n;i++) {
            for(int j=0;j<m;j++) {
                if(grid[i][j] == '1' && !vis[i][j]) {
                    bfs(i, j, vis, grid);
                    cnt++;
                }
            }
        }

        return cnt;
    }
};