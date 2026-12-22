class Solution {
public:
    int bulbSwitch(int n) {
        int cnt = 0;
        int i = 1;
        while(i <= n/i) {
            cnt++;
            i++;
        }

        return cnt;
    }
};