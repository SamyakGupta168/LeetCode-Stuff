class Solution {
public:
    using ll = long long;
    long long countValidSubstrings(string s) {
        ll n = s.size();
        ll l = 0, r = 0, cnt = 0, mb = -1;
        set<ll> pa;
        while(r < n) {
            if(s[r] == 'a') pa.insert(r);
            else if(s[r] == 'b') mb = r;
            else if(!pa.empty() && mb != -1) {
                if(*pa.begin() < mb) {
                    auto it = pa.lower_bound(mb);
                    it = prev(it);
                    ll pos = *it + 1;
                    while(l < pos) {
                        if(!pa.empty() && *pa.begin() == l) {
                            pa.erase(l);
                        }
                        if(mb == l) mb = -1;
                        l++;
                    }
                }
            }

            // string temp = "";
            // for(int i=l;i<=r;i++) temp += s[i];
            // cout<<temp<<'\n';
            cnt += (r - l + 1);
            r++;
        }

        return cnt;
    }
};