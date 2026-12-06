class Solution {
public:
    string resultingString(string s) {
        int n = s.size();
        stack<char> st;
        st.push(s[0]);
        for(int i=1;i<n;i++) {
            if(st.empty()) {
                st.push(s[i]);
                continue;
            }
            char c1 = st.top(), c2 = s[i];
            if(c1 > c2) swap(c1, c2);
            if(c1 + 1 == c2 || (c1 == 'a' && c2 == 'z')) st.pop();
            else st.push(s[i]);
        }

        string res;
        while(!st.empty()) {
            res += st.top();
            st.pop();
        }
        reverse(res.begin(), res.end());
        return res;
    }
};