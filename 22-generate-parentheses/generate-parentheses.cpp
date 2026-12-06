class Solution {
public:
    void f(int len, int bal, string &cur, vector<string>&ans, int n) {
        if(bal < 0) return;
        if(len == 2*n) {
            if(bal == 0) ans.push_back(cur);
            return;
        }

        cur += '(';
        f(len+1, bal+1, cur, ans, n);
        cur.pop_back();
        cur += ')';
        f(len+1, bal-1, cur, ans, n);
        cur.pop_back();
    }

    vector<string> generateParenthesis(int n) {
        vector<string> ans;
        string cur = "";
        f(0, 0, cur, ans, n);
        return ans;
    }
};