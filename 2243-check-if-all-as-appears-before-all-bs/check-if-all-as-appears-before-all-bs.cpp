class Solution {
public:
    bool checkString(string s) {
        int n = s.size();
        int cnt = 0;
        for(int i=1;i<n;i++) {
            if(s[i] != s[i-1]) cnt++;
        }

        if(cnt > 1) return false;
        if(cnt == 1) {
            if(s[0] == 'b' && s.back() == 'a') return false; 
        }

        return true;
    }
};