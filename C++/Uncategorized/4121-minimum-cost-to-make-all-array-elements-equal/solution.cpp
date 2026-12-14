class Solution {
public:
    long long minCost(vector<int>& a) {
        int n = a.size();
        long long ans = LLONG_MAX;
        int i = 0;
        while (i < n) {
            int j = i;
            while (j + 1 < n && a[j] == a[j + 1]) {
                j++;
            }
            if (i <= n - 2 && j >= 1) {
                long long x = a[i];
                long long cost = 1LL * (i + n - 1 - j) * x;
                ans = min(ans, cost);
            }
            i = j + 1;
        }
        return ans;
    }
};