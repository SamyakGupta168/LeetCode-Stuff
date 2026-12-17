class Solution {
public:
    int countConsistent(vector<int>& nums) {
        int n = nums.size();
        int cnt = 0;
        for(int i=0;i<n;i++) {
            int b = nums[i], mn = nums[i];
            for(int j=i;j<n;j++) {
                b &= nums[j];
                mn = min(mn, nums[j]);
                if(b == mn) cnt++;
            }
        }

        return cnt;
    }
};