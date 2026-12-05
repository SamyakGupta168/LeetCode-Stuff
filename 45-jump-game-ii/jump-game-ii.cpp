class Solution {
public:
    int jump(vector<int>& nums) {
        int n = nums.size();
        int pos = 0, idx = 0, jump = 0;
        while(pos < n-1 && idx < n) {
            jump++;
            int temp = pos;
            for(int i=idx;i<=temp;i++) {
                pos = max(pos, i + nums[i]);
            }
            idx = temp + 1;
        }
        return jump;
    }
};