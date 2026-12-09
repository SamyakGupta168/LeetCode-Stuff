class Solution {
public:
    int minimumBuckets(string ham) {
        int n = ham.size();
        if(n == 1) {
            if(ham[0] == 'H') return -1;
            return 0;
        }

        for(int i=0;i<n;i++) {
            if(i == 0) {
                if(ham[i] == 'H' && ham[i+1] == 'H') return -1;
            } else if(i == n-1) {
                if(ham[i] == 'H' && ham[i-1] == 'H') return -1;
            } else {
                if(ham[i] == 'H' && ham[i-1] == 'H' && ham[i+1] == 'H') return -1;
            }
        }

        int p = -2, cnt = 0;
        bool flag = false;
        for(int i=0;i<n;i++) {
            if(ham[i] == '.') {
                if(p < i) {
                    p = i, flag = 0;
                }
                continue;
            }
            if(i-p == 1) {
                if(!flag) {
                    if(i+1 < n && ham[i+1] == '.') p = i+1;
                    flag = 1, cnt++;
                }
            } else {
                if(i+1 < n && ham[i+1] == '.') {
                    cnt++, flag = 1, p = i+1;
                } else return -1;
            }
        }

        return cnt;
    }
};