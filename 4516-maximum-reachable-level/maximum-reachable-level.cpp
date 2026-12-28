class Solution {
public:
    int maxLevel(int x, int fr, int sr, int t) {
        int level = x;
        int val = max(0, min(70 - x, t/fr));
        level += val;
        t -= val*fr;
        level += max(0, min(100 - level, t/sr));
        return level;
    }
};