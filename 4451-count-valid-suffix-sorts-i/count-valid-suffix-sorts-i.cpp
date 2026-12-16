class Solution {
public:
    int countSuffix(vector<int>& nums, vector<int>& tar) {
        int n = nums.size();
        multiset<int> ms1(nums.begin(), nums.end()), ms2(tar.begin(), tar.end());
        if(ms1 != ms2) return 0;

        vector<int> rev(n);
        rev[n-1] = 1;
        for(int i=n-2;i>=0;i--) rev[i] = rev[i+1] && tar[i] >= tar[i+1];

        bool pref = true;
        int ans = 0;
        for(int i=0;i<n;i++) {
            if(i-1 >= 0 && !pref) break;
            if(rev[i]) ans++;
            if(nums[i] != tar[i]) pref = false;
        }

        return ans;
    }
};