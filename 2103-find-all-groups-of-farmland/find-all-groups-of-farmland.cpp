class Solution {
public:
    void f(int sr, int sc, vector<vector<int>>&land, vector<vector<int>>&ans, int n, int m) {
        queue<pair<int,int>> q;
        q.push({sr, sc});
        land[sr][sc] = 0;
        int dr = -1, dc = -1;
        while(!q.empty()) {
            int r = q.front().first;
            int c = q.front().second;
            dr = r, dc = c;
            q.pop();
            if(r+1 < n && land[r+1][c] == 1) {
                land[r+1][c] = 0;
                q.push({r+1, c});
            }
            if(c+1 < m && land[r][c+1] == 1) {
                land[r][c+1] = 0;
                q.push({r, c+1});
            }
        }

        ans.push_back({sr, sc, dr, dc});
    }

    vector<vector<int>> findFarmland(vector<vector<int>>& land) {
        int n = land.size(), m = land[0].size();
        vector<vector<int>> ans;
        for(int i=0;i<n;i++) {
            for(int j=0;j<m;j++) {
                if(land[i][j] == 1) {
                    f(i, j, land, ans, n, m);
                }
            }
        }

        return ans; 
    }
};