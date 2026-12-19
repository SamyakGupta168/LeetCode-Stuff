class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        int n = s.size();
        int idx = 0;
        for(auto word : words) {
            int i = 0, sz = word.size();
            while(i < sz && idx < n) {
                if(word[i] != s[idx]) return false;
                idx++, i++;
            }
            if(idx == n) {
                if(i == sz) return true;
                return false;
            }
        }

        return (idx == n);
    }
};