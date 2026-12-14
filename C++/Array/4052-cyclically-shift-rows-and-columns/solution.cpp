class Solution {
public:
    vector<vector<int>> cyclicShift(int n, vector<vector<int>>& grid, vector<int>& a, vector<int>& b) {
        for(int i = 0;i < n;i++) {
            int k = a[i];
            vector<int> temp(n);
            for(int j = 0;j < n;j++) {
                temp[j] = grid[i][(j + k) % n];
            }
            grid[i] = temp;
        }
        for(int j = 0;j < n;j++) {
            int k = b[j];
            vector<int> temp(n);
            for(int i = 0;i < n;i++) {
                temp[i] = grid[(i + k) % n][j];
            }
            for(int i = 0;i < n;i++) {
                grid[i][j] = temp[i];
            }
        }
        return grid;
    }
};