class Solution {
public:
    int removeCoveredIntervals(vector<vector<int>>& a) {
        int c = 0,ans = a.size();
        for(int i = 0;i < a.size();i++) {
            int h = a[i][0], k = a[i][1],c = 0;
            for(int j = 0;j < a.size();j++) {
                if(j == i) continue;
                else {
                    if(a[j][0] <= h && k <= a[j][1]) {
                        c = 1;
                        break;
                    }
                }
            }
            if(c == 1) ans--;
        }
        return ans;
    }
};