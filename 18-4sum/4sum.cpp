class Solution {
public:
    using ll = long long;

    vector<vector<int>> fourSum(vector<int>& a, int tar) {
        int n = a.size();
        sort(a.begin(), a.end());

        vector<int> first, last;
        first.push_back(0);
        for(int i=1;i<n;i++) {
            if(a[i] != a[i-1]) {
                first.push_back(i);
                last.push_back(i-1);
            }
        }
        last.push_back(n-1);

        int m = first.size();
        vector<vector<int>> ans;
        for(int p=0;p<m;p++) {
            for(int q=p;q<m;q++) {
                int i = first[p], l = last[q];
                ll sum = (ll)tar - a[i] - a[l];
                int j = i+1, k = l-1;
                while(j < k) {
                    ll pairSum = a[j] + a[k];
                    bool left = false, right = false;
                    if(pairSum == sum) {
                        ans.push_back({a[i], a[j], a[k], a[l]});
                        left = right = true;
                    } else if(pairSum < sum) left = true;
                    else right = true;
                    if(left) {
                        int val = a[j];
                        while(j < l-1 && a[j] == val) j++;
                    }
                    if(right) {
                        int val = a[k];
                        while(k > i+1 && a[k] == val) k--;
                    }
                }
            }
        }

        return ans;
    }
};