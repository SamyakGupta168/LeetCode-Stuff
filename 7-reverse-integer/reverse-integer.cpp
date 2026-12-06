class Solution {
public:
    int reverse(int x) {
        if(x == 0) return 0;
        bool pos = (x > 0 ? 1 : 0);
        string rev = to_string(x);
        if(!pos) rev.erase(rev.begin());
        string mx = to_string(INT_MAX);
        string mn = to_string(INT_MIN);
        mn.erase(mn.begin());
        while(rev.back() == '0') rev.pop_back();
        while(rev.size() < mx.size()) rev += '0';
        ::reverse(rev.begin(), rev.end());
        if(pos) {
            if(rev > mx) return 0;
            return stoi(rev);
        } else {
            cout<<123<<'\n';
            cout<<rev<<" "<<mn<<'\n';
            if(rev > mn) return 0;
            if(rev == mn) return INT_MIN;
            return -stoi(rev);
        }

        return 0;
    }
};