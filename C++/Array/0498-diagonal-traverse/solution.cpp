class Solution {
public:
    vector<int> findDiagonalOrder(vector<vector<int>>& a) {
        vector<int> ans;
        bool up = true;
        int n = a.size(),m = a[0].size(), res = 0,c = 0;
        for(int i = 0;i < n + m - 1;i++) {
            vector<int> temp;
            for(int j = 0;j < n;j++) {
                int sum = i - j;
                if(sum >= 0 && sum < m) {
                    temp.push_back(a[j][sum]);
                }
            }
            if(i % 2 == 0) reverse(temp.begin(),temp.end());
            for(int i : temp) ans.push_back(i);
        }
        return ans;
    }
};