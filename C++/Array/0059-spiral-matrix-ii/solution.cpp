class Solution {
public:
    vector<vector<int>> generateMatrix(int n) {
        vector<int> v;
        vector<vector<int>> ans(n, vector<int>(n));
        int i = 0, j = 0,val = 1;
        int t = n - 1 , r = n - 1;
        int len = n;
        while(len > 1) {
            for(int k = 0;k < len - 1;k++) {
                ans[i][j] = val;
                j++;
                val++;
            }       
            //ans.push_back(v);
            for(int k = 0;k < len - 1;k++) {
                ans[i][j] = val;
                i++;
                val++;
            } 
            //ans.push_back(v);
            for(int k = 0;k < len - 1;k++) {
                ans[i][j] = val;
                j--;
                val++;
            }
            //ans.push_back(v);
            for(int k = 0;k < len - 1;k++) {
                //cout << val << '\n';
                ans[i][j] = val;
                i--;
                val++;
            } 
            i++;
            j++;
            len -= 2;
        }
        if(len == 1) {
            ans[i][j] = val;
        }
        return ans;
    }
};