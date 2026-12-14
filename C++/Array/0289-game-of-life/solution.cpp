class Solution {
public:
    void gameOfLife(vector<vector<int>>& a) {
        vector<vector<int>> ans = a;
        int o = 0,z = 0;
        for(int i = 0;i < a.size();i++) {
            for(int j = 0;j < a[0].size();j++) {
                o = 0;
                if(j - 1 >= 0) {
                    if(a[i][j - 1] == 1) o++;
                }
                if(i - 1 >= 0) {
                    if(a[i - 1][j] == 1) o++;
                }
                if(i + 1 < a.size()) {
                    if(a[i + 1][j] == 1) o++;
                }
                if(j + 1 < a[0].size()) {
                    if(a[i][j + 1] == 1) o++;
                }  
                if(i + 1 < a.size() && j + 1 < a[0].size()) {
                    if(a[i + 1][j + 1] == 1)  o++;
                }
                if(i - 1 >= 0 && j - 1 >= 0) {
                    if(a[i - 1][j - 1] == 1) o++;
                }
                if(i + 1 < a.size() && j - 1 >= 0) {
                    if(a[i + 1][j - 1] == 1) o++;
                } 
                if(i - 1 >= 0 && j + 1 < a[0].size()) {
                    if(a[i - 1][j + 1] == 1) o++;
                }
                if(a[i][j] == 1) {
                    if(o > 3 || o < 2) {
                        ans[i][j] = 0;
                    }
                }
                else {
                    if(o == 3) {
                        ans[i][j] = 1;
                    }
                }
              //  cout << o << '\n';
            }
        }
        for(int i = 0;i < ans.size();i++) {
            for(int j = 0;j < a[0].size();j++) {
                a[i][j] = ans[i][j];
            }
        }
    }
};