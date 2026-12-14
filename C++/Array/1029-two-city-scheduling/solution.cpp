class Solution {
public:
    int twoCitySchedCost(vector<vector<int>>& a) {
        sort(a.begin(), a.end(), [](auto &a, auto &b) {
            return (a[0] - a[1]) < (b[0] - b[1]);
        });
        int n = a.size() / 2;
        int ans = 0;
        for (int i = 0;i < a.size();i++) {
            if (i < n) ans += a[i][0];
            else ans += a[i][1];
        }
        return ans;
    }
};