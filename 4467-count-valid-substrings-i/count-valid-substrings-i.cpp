class Solution {
public:
    using ll = long long;
    long long countValidSubstrings(string s) {
        ll n = s.size();
        char c1 = '.', c2 = '.', c3 = '.';
        ll l = 0, r = 0, ans = 0;
        while(r < n) {
            c1 = c2;
            c2 = c3;
            c3 = s[r];
            if(c1 == 'a' && c2 == 'b' && c3 == 'c') l = r-1;
            ans += (r - l + 1);
            r++;
        }

        return ans;
    }
};