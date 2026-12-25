class Solution {
public:
    int flipLights(int n, int presses) {
        n = min(n, 3);
        if(presses == 0) return 1;
        if(presses == 1) return n+1;
        if(presses == 2) {
            if(n == 1) return 2;
            if(n == 2) return 4;
            if(n == 3) return 7;
        }
        return (1 << n);
    }
};