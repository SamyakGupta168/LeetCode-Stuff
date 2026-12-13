class Solution {
public:
    string replaceDigits(string s) {
        string ans;
        for(auto c : s) {
            if(c >= 'a' && c <= 'z') ans += c;
            else ans += char(ans.back() + c - '0');
        }
        return ans;
    }
};