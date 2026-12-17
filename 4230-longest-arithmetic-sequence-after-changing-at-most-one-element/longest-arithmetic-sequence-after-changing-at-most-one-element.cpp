class Solution {
public:
    int longestArithmetic(vector<int>& nums) {
        int n = nums.size();
        int ans = 2;
        vector<int> pref(n), suff(n);
        pref[0] = suff[n-1] = 1;
        pref[1] = suff[n-2] = 2;
        int d = nums[1] - nums[0];
        for(int i=2;i<n;i++) {
            if(nums[i] - nums[i-1] == d) pref[i] = pref[i-1] + 1;
            else {
                pref[i] = 2;
                d = nums[i] - nums[i-1];
            }
            ans = max(ans, min(n, pref[i] + 1));
        }

        d = nums[n-1] - nums[n-2];
        for(int i=n-3;i>=0;i--) {
            if(nums[i+1] - nums[i] == d) suff[i] = suff[i+1] + 1;
            else {
                suff[i] = 2;
                d = nums[i+1] - nums[i];
            }
            ans = max(ans, min(n, suff[i] + 1));
        }

        for(int i=0;i<n;i++) {
            if(i-2 >= 0 && i+2 < n) {
                int d1 = nums[i+2] - nums[i+1], d2 = nums[i-1] - nums[i-2];
                if(d1 == d2 && nums[i+1] - nums[i-1] == 2*d1) {
                    ans = max(ans, pref[i-1] + suff[i+1] + 1);
                }
            }
            if(i-2 >= 0 && i+1 < n) {
                int d = nums[i-1] - nums[i-2];
                if(nums[i+1] - nums[i-1] == 2*d) ans = max(ans, pref[i-1] + 2);
            }
            if(i-1 >= 0 && i+2 < n) {
                int d = nums[i+2] - nums[i+1];
                if(nums[i+1] - nums[i-1] == 2*d) ans = max(ans, suff[i+1] + 2);
            }
        }

        return ans;
    }
};