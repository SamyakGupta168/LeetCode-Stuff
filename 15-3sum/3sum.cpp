class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {
        int n = nums.size();
        sort(nums.begin(), nums.end());
        vector<vector<int>> ans;
        int i = 0;
        while(i < n) {
            int sum = -nums[i];
            int j = i+1, k = n-1;
            while(j < k) {
                int pairSum = nums[j] + nums[k];
                bool left = false, right = false;
                if(pairSum == sum) {
                    ans.push_back({nums[i], nums[j], nums[k]});
                    left = right = true;
                } else if(pairSum < sum) left = true;
                else right = true;
                if(left) {
                    int val = nums[j];
                    while(j < n && nums[j] == val) j++;
                }
                if(right) {
                    int val = nums[k];
                    while(k >= 0 && nums[k] == val) k--;
                }
            }
            int val = nums[i];
            while(i < n && nums[i] == val) i++;
        }

        return ans;
    }
};