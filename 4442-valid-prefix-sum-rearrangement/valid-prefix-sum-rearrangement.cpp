class Solution {
public:
    using ll = long long;
    vector<int> rearrangeArray(vector<int>& nums, long long k) {
        sort(nums.begin(), nums.end());
        int n = nums.size();
        ll rem = k;
        for(int i=0;i<n;i++) {
            rem -= nums[i];
            if(rem == 0) {
                if(i == n-1) return {};
                if(nums[n-1] != nums[i]) {
                    swap(nums[i], nums[n-1]);
                } else {
                    if(nums[0] == nums[n-1]) return {};
                    else swap(nums[0], nums[n-1]);
                }
                break;
            }
        }

        return nums;
    }
};