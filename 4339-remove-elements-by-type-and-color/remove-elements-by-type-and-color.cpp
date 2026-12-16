class Solution {
public:
    bool canRemoveAll(vector<int>& tt, vector<int>& cc, vector<int>& gs) {
        int n = tt.size(), m = gs.size();

        stack<pair<int,pair<int,int>>> st;
        int cnt = 1;
        for(int i=1;i<n;i++) {
            if(tt[i] == tt[i-1] && cc[i] == cc[i-1]) cnt++;
            else {
                int rem = cnt % gs[tt[i-1]];
                if(rem != 0) {
                    while(!st.empty() && st.top().first == tt[i-1] && st.top().second.first == cc[i-1]) {
                        rem += st.top().second.second;
                        st.pop();
                    }
                    if(rem % gs[tt[i-1]] != 0)st.push({tt[i-1], {cc[i-1], rem}});
                }
                cnt = 1;
            }
        }

        int rem = cnt % gs[tt.back()];
        if(rem != 0) {
            while(!st.empty() && st.top().first == tt.back() && st.top().second.first == cc.back()) {
                rem += st.top().second.second;
                st.pop();
            }
            if(rem % gs[tt.back()] != 0) st.push({tt.back(), {cc.back(), rem}});
        }

        while(!st.empty()) {
            int t = st.top().first, cnt = st.top().second.second;
            st.pop();
            if(cnt % gs[t] != 0) return false;
        }

        return true;
    }
};