class Solution {
public:
    string add(string &s1, string &s2) {
        string res;
        if(s1.size() < s2.size()) swap(s1, s2);
        int cc = 0;
        int n = s1.size(), m = s2.size();
        for(int i=0;i<m;i++) {
            char c1 = s1[n-1-i], c2 = s2[m-1-i];
            int val = ((c1 - '0') + (c2 - '0') + cc);
            res += char((val%10) + '0');
            cc = val / 10;
        }

        for(int i=n-m-1;i>=0;i--) {
            char c = s1[i];
            int val = ((c - '0') + cc);
            res += char((val%10) + '0');
            cc = val / 10;
        }

        if(cc) res += char(cc + '0');
        reverse(res.begin(), res.end());
        // cout<<s1<<" "<<s2<<" = "<<res<<'\n';
        return res;
    }

    string mul(string &s, char c) {
        int n = s.size();
        string res;
        int cc = 0;
        for(int i=n-1;i>=0;i--) {
            int val = (s[i] - '0')*(c - '0') + cc;
            res += char((val%10) + '0');
            cc = val/10;
        }
        if(cc) res += char(cc + '0');
        reverse(res.begin(), res.end());
        return res;
    }

    string multiply(string num1, string num2) {
        if(num1 == "0" || num2 == "0") return "0";
        if(num1 == "1") return num2;
        if(num2 == "1") return num1;
        int n = num1.size(), m = num2.size();
        vector<string> v;
        for(int i=m-1;i>=0;i--) {
            string res = mul(num1, num2[i]);
            int cnt = m-1-i;
            while(cnt--) res += '0';
            v.push_back(res);
        }

        string ans = v[0];
        for(int i=1;i<m;i++) {
            ans = add(ans, v[i]);
        }

        return ans;
    }
};