class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n = nums.size();
        if(n == 1) return 0;
        long long sum = accumulate(nums.begin(), nums.end(), 0LL);
        long long pre = 0, val = LLONG_MAX;
        int pos = -1;
        for(int i=0;i<n;i++) {
            pre += nums[i];
            long long s1 = pre/(i+1);
            long long s2 = (sum - pre)/(n-1-i > 0 ? n-i-1 : 1);
            long long diff = abs(s1 - s2);
            if(diff < val) {
                pos = i;
                val = diff;
            }
        }

        return pos;
    }
};