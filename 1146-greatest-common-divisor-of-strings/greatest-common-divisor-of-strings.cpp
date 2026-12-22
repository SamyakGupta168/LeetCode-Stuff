class Solution {
public:
    bool checkCycle(string &s, string &x) {
        int sz = x.size(), n = s.size();
        int idx = 0;
        for(int i=0;i<n;i++) {
            if(s[i] != x[idx]) return false;
            idx = (idx + 1) % sz;
        }
        return (idx == 0);
    }

    string gcdOfStrings(string s, string t) {
        int n = s.size(), m = t.size();
        int idx1 = 0, idx2 = 0;
        string x = "", ans = "";
        while(idx1 < n && idx2 < m) {
            if(s[idx1] != t[idx2]) break;
            x += s[idx1];
            if(checkCycle(s, x) && checkCycle(t, x)) ans = x;
            idx1++, idx2++;
        }

        return ans;
    }
};