class Solution {
public:
    using ll = long long;
    long long minCost(vector<int>& nums) {
        int n = nums.size();
        ll ans = LLONG_MAX;
        int st = 1;
        for(int i=1;i<n-1;i++) {
            if(nums[i] != nums[i+1]) {
                if(st == 1 && nums[0] == nums[1]) {
                    ans = min(ans, 1LL * (n - i - 1) * nums[i]);
                } else {
                    ans = min(ans, (1LL * st * nums[i]) + (1LL * (n - i - 1) * nums[i]));
                }
                st = i+1;
            }
        }

        if(ans == LONG_MAX) return (nums[0] == nums[1] ? 0 : nums[1]);
        if(st != n-1) ans = min(ans, 1LL * st * nums.back());

        return ans;
    }
};