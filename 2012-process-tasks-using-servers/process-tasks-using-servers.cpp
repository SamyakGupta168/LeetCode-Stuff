class Solution {
public:
    vector<int> assignTasks(vector<int>& ss, vector<int>& tt) {
        int n = ss.size(), m = tt.size();
        queue<int> task;
        priority_queue<pair<int,int>, vector<pair<int,int>>, greater<pair<int,int>>> as;
        priority_queue<pair<long long, pair<int,int>>, vector<pair<long long, pair<int,int>>>, greater<pair<long long, pair<int,int>>>> rt;
        vector<int> ans(m);
        for(int i=0;i<n;i++) as.push({ss[i], i});
        for(int i=0;i<m;i++) {
            task.push(i);
            while(!rt.empty() && rt.top().first <= i) {
                int taskNo = rt.top().second.second, serverNo = rt.top().second.first;
                ans[taskNo] = serverNo;
                as.push({ss[serverNo], serverNo});
                rt.pop();
            }
            while(!as.empty() && !task.empty()) {
                int serverNo = as.top().second;
                int tsk = task.front();
                rt.push({i + tt[tsk], {serverNo, tsk}});
                task.pop();
                as.pop();
            }
        }

        long long t = m;
        while(!task.empty()) {
            while(!rt.empty() && rt.top().first <= t) {
                int taskNo = rt.top().second.second, serverNo = rt.top().second.first;
                ans[taskNo] = serverNo;
                as.push({ss[serverNo], serverNo});
                rt.pop();
            }
            while(!as.empty() && !task.empty()) {
                int serverNo = as.top().second;
                int tsk = task.front();
                rt.push({t + tt[tsk], {serverNo, tsk}});
                task.pop();
                as.pop();
            }
            if(!rt.empty() && !task.empty()) {
                long long timeout = rt.top().first;
                t = max(t, timeout);
            }
        }

        while(!rt.empty()) {
            int taskNo = rt.top().second.second, serverNo = rt.top().second.first;
            ans[taskNo] = serverNo;
            rt.pop();
        }

        return ans;
    }
};