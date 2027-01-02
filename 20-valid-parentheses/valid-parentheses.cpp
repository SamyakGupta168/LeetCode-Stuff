class Solution {
public:
    bool isValid(string s) {
        unordered_map<char,char> mp;
        mp['('] = 1;
        mp['['] = 1;
        mp['{'] = 1;

        stack<char> st;
        for(auto c : s) {
            if(mp.count(c)) st.push(c);
            else {
                if(c == ')' && !st.empty() && st.top() == '(') st.pop();
                else if(c == '}' && !st.empty() && st.top() == '{') st.pop();
                else if(c == ']' && !st.empty() && st.top() == '[') st.pop();
                else return false;
            }
        }

        return st.empty();
    }
};