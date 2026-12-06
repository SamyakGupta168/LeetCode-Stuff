class Solution {
public:
    void f(int i, int n, vector<int>&temp, vector<int>&cur, vector<vector<int>>&ans, map<int,int>&mp) {
        if(i == n) {
            ans.push_back(cur);
            return;
        }
        if(mp[temp[i]] > 0) {
            f(i+1, n, temp, cur, ans, mp);
            mp[temp[i]]--;
            cur.push_back(temp[i]);
            f(i, n, temp, cur, ans, mp);
            mp[temp[i]]++;
            cur.pop_back();
        } else {
            f(i+1, n, temp, cur, ans, mp);
        }
    }

    vector<vector<int>> subsetsWithDup(vector<int>& nums) {
        vector<int> temp;
        map<int,int> mp;
        for(auto x : nums) mp[x]++;
        for(auto p : mp) temp.push_back(p.first);
        int n = temp.size();
        vector<int> cur;
        vector<vector<int>> ans;
        f(0, n, temp, cur, ans, mp);
        return ans;
    }
};