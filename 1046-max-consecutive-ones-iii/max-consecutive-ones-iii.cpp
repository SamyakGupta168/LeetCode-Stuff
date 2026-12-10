class Solution {
public:
    int longestOnes(vector<int>& nums, int k) {
        int n = nums.size();
        int maxLen = 0, cz = 0;
        int l = 0, r = 0;
        while(r < n) {
            if(nums[r] == 0) cz++;
            if(cz <= k) maxLen = max(maxLen, r - l + 1);
            else {
                if(nums[l] == 0) cz--;
                l++;
            }
            r++;
        }

        return maxLen;
    }
};