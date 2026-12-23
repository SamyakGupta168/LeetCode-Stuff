class Solution {
public:
    int candyDistribution(int aa, int cc) {
        int k = min((cc + 8)/8, (cc + aa + 12)/12);
        return 5 * (k-1);
    }
};