class Solution {
public:
    int nearestDrone(vector<vector<int>>& a, vector<int>& t) {
        int mini = INT_MAX,h = -1;
        for(int i = 0;i < a.size();i++) {
            int m = abs(a[i][0] - t[0]) + abs(a[i][1] - t[1]);
            if(m < mini) {
                if(m <= a[i][2]) {
                    h = i;
                    mini = m;
                }
            }
        }
        return h;
    }
};