class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& op) {
        int n = nums.size();
        set<pair<int,int>> st;
        for(int i=0;i<n;i++) st.insert(make_pair(nums[i], i));

        int m = op.size();
        for(int i=0;i<m;i++) {
            int u = op[i][0], v = op[i][1];
            auto it = st.lower_bound(make_pair(u, INT_MIN));
            int idx = it->second;
            st.erase(it);
            st.insert(make_pair(v, idx));
        }

        for(auto &p : st) {
            nums[p.second] = p.first;
        }

        return nums;
    }
};