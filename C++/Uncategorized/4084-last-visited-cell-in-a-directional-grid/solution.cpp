class Solution {
public:
    vector<int> lastVisitedCell(vector<vector<char>>& a) {
        int n = a.size(), m = a[0].size(),c = 0,cn = 0,k = 0,l = 0;
        bool mat[n][m];
        for(int i = 0;i < n;i++) {
            for(int j = 0;j < m;j++) {
                mat[i][j] = true;
            }
        } 
        while(c < n && cn < m && c >= 0 && cn >= 0) {
           // cout << c << ' ' << cn << '\n';
            if(mat[c][cn] == true) {
                mat[c][cn] = false;
                k = c,l = cn;
                //cout << c << ' ' << cn << '\n';
                if(a[c][cn] == 'L') {
                    cn -= 1;
                }
                else if(a[c][cn] == 'R') {
                    cn += 1;
                }
                else if(a[c][cn] == 'U') {
                    c -= 1;
                }
                else if(a[c][cn] == 'D') {
                    c += 1;
                }
            }
            else break;
        }
        return {k , l};
    }
};