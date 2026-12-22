class Solution {
public:
    string gcdOfStrings(string s1, string s2) {
        if(s1 + s2 != s2 + s1) return "";
        int n = s1.size(), m = s2.size();
        return s1.substr(0, __gcd(n, m));
    }
};