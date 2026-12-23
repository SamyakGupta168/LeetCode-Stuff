class Solution {
public:
    int candyDistribution(int aa, int cc) {
        int time = -1;
        while(cc >= 8 && aa >= 4) {
            cc -= 8;
            aa -= 4;
            time++;
        }

        if(cc < 8) return (time + 1) * 5;
        else {
            cc -= 4 - aa;
            cc -= 8;
            time++;
            while(cc >= 0) {
                cc -= 12;
                time++;
            }
            return time * 5;
        }

        return -1;
    }
};