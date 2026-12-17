class Solution {
public:
    using ll = long long;
    long long countConsistent(vector<int>& nums) {
        int n = nums.size();
        vector<vector<int>> prev(n, vector<int>(31, -1));
        vector<vector<int>> next(n, vector<int>(31, n));
        for(int i=0;i<n;i++) {
            int val = nums[i];
            for(int j=0;j<31;j++) {
                if(val&(1<<j)) {
                    if(i) prev[i][j] = prev[i-1][j];
                } else {
                    prev[i][j] = i;
                }
            }
        }

        for(int i=n-1;i>=0;i--) {
            int val = nums[i];
            for(int j=0;j<31;j++) {
                if(val&(1<<j)) {
                    if(i != n-1) next[i][j] = next[i+1][j];
                } else {
                    next[i][j] = i;
                }
            }
        }

        stack<int> st;
        vector<int> left(n), right(n);
        for(int i=0;i<n;i++) {
            while(!st.empty() && nums[st.top()] >= nums[i]) {
                st.pop();
            }
            if(st.empty()) left[i] = 0;
            else left[i] = st.top() + 1;
            st.push(i);
        }

        while(!st.empty()) st.pop();

        for(int i=n-1;i>=0;i--) {
            while(!st.empty() && nums[st.top()] > nums[i]) {
                st.pop();
            }
            if(st.empty()) right[i] = n-1;
            else right[i] = st.top() - 1;
            st.push(i);
        }

        ll ans = 0;
        for(int i=0;i<n;i++) {
            int l = -1, r = n;
            for(int j=0;j<31;j++) {
                if((nums[i]&(1<<j))) {
                    l = max(l, prev[i][j]);
                    r = min(r, next[i][j]);
                }
            }
            l++, r--;
            l = max(l, left[i]);
            r = min(r, right[i]);
            ans += 1LL * (r - i + 1) * (i - l + 1);
        }

        return ans;
    }
};