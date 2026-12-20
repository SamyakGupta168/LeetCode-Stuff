class Solution {
public:
    using ll = long long;
    long long extremumRatioSum(vector<int>& nums) {
        ll n = nums.size();
        ll ans = 0;
        ll len = 1;
        for(ll i=1;i<n;i++) {
            if(nums[i] == nums[i-1]) len++;
            else {
                ans += len*(len+1)/2;
                len = 1;
            }
        }
        ans += len*(len+1)/2;

        return ans;
    }
};