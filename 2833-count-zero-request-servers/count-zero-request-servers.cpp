class Solution {
public:
    vector<int> countServers(int n, vector<vector<int>>& logs, int x, vector<int>& queries) {
        vector<pair<int,int>> qq;
        for(int i=0;i<(int)queries.size();i++) {
            qq.emplace_back(queries[i], i);
        }

        sort(qq.begin(), qq.end());
        sort(logs.begin(), logs.end(), [&](auto &v1, auto &v2) -> bool {
            return v1[1] < v2[1];
        });

        vector<int> ff(n+1);
        vector<int> ans((int)qq.size());
        int l = 0, r = 0, cur = 0;
        int m = logs.size();
        for(auto &p : qq) {
            int time = p.first, pos = p.second;
            // Add new logs
            while(r < m && logs[r][1] <= time) {
                int id = logs[r][0];
                if(!ff[id]) cur++;
                ff[id]++;
                r++;
            }
            // Remove old logs
            while(l < m && logs[l][1] < time - x) {
                int id = logs[l][0];
                ff[id]--;
                if(!ff[id]) cur--;
                l++;
            }
            ans[pos] = n - cur;
        }

        return ans;
    }
};