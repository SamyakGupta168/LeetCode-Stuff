class Solution {
public:
    int minEatingSpeed(vector<int>& piles, int h) {
        int n = piles.size();
        int l = 1, r = 1e9;

        auto check = [&](int x) -> bool {
            long long time = 0;
            for(auto v : piles) {
                time += (v+x-1)/x;
            }
            return time <= (long long)h;
        };

        while(l <= r) {
            int mid = l + (r - l) / 2;
            if(check(mid)) r = mid-1;
            else l = mid+1;
        }

        return l;
    }
};