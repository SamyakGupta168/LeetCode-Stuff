class Solution {
public:
    string decryptMessage(string s) {
        int n = s.size();
        string ans = "";
        for(int i=0;i<n;i++) {
            string temp = "";
            while(i < n && s[i] >= 'a' && s[i] <= 'z') temp += s[i++];
            i++;
            int x = 0;
            while(i < n && s[i] >= '0' && s[i] <= '9') {
                x *= 10;
                x += (s[i++] - '0');
            }
            for(auto &c : temp) {
                c = ((((c - 'a' - x) % 26) + 26) % 26) + 'a';
            }
            if(ans.empty()) ans += temp;
            else ans += " " + temp;
        }
        
        return ans;
    }
};