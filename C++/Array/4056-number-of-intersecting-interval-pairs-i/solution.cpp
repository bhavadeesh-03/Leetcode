class Solution {
public:
    int countIntersectingIntervals(vector<vector<int>>& a) {
        int c = 0;
        for(int i = 0;i < a.size();i++) {
            for(int j = i + 1;j < a.size();j++) {
                if(a[i][1] >= a[j][0] && a[j][1] >= a[i][0]) {
                    c++;
                }
            }
        }
        return c;
    }
};