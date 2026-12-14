class Solution {
public:
    vector<vector<int>> shiftGrid(vector<vector<int>>& a, int k) {
        vector<vector<int>> ans = a;
        int n = a.size(), m = a[0].size();
        k %= (n * m);
        while(k--) {
            ans = a;
            for(int i = 0;i < n;i++) {
                for(int j = 0;j < m;j++) {
                    if(j + 1 < m) ans[i][j + 1]  = a[i][j];
                    else {
                        if(j == m - 1 && i + 1 < n) {
                            ans[i + 1][0] = a[i][j];
                        }
                        if(i == n - 1 && j == m - 1) {
                            ans[0][0] = a[i][j];
                        }
                    }
                }
            }
            a = ans;
        }
        return ans;
    }
};