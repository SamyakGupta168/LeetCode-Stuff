class Solution {
public:
    bool search(vector<int>& a, int tar) {
        int n = a.size();
        int l = 0, r = n-1;
        while(l <= r) {
            int mid = l + (r - l) / 2;
            if(a[mid] == tar) return true;
            if(a[l] == a[mid] || a[mid] == a[r]) {
                if(a[l] == a[mid]) l++;
                if(a[mid] == a[r]) r--;
                continue;
            }
            if(a[l] <= a[mid]) {
                if(a[l] <= tar && tar <= a[mid]) r = mid-1;
                else l = mid+1;
            } else {
                if(a[mid] <= tar && tar <= a[r]) l = mid+1;
                else r = mid-1;
            }
        }

        return false;
    }
};