
class Solution {
public:
    vector<int> findBall(vector<vector<int>>& a) {
        vector<int> v;
        int n = a.size();
        int m = a[0].size();
        for(int i = 0;i < m;i++) {
            int j = 0;
            int k = i;
            bool stuck = false;
            while(j < n) {
                if(a[j][k] == 1) {
                    if(k + 1 >= m || a[j][k + 1] == -1) {
                        stuck = true;
                        break;
                    }
                    k++;
                }
                else {
                    if(k - 1 < 0 || a[j][k - 1] == 1) {
                        stuck = true;
                        break;
                    }
                    k--;
                }
                j++;
            }
            if(stuck) v.push_back(-1);
            else v.push_back(k);
        }
        return v;
    }
};
