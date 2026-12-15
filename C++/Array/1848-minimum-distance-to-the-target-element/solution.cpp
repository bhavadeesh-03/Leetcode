class Solution {
public:
    int getMinDistance(vector<int>& a, int t, int s) {
        int c = INT_MAX,cn = INT_MAX;
        for(int i = s;i >= 0;i--) {
            if(a[i] == t) {
                c = i;
                break;
            }
        }
        for(int i = s;i < a.size();i++) {
            if(a[i] == t) {
                cn = i;
                break;
            }
        }
        return min(abs(c - s), abs(cn  - s));
    }
};