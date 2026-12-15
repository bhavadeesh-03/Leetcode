class Solution {
public:
    bool asteroidsDestroyed(int m, vector<int>& a) {
        sort(a.begin(),a.end());
        int s = 0,c = 0;
        long k = m;
        for(int i = 0;i < a.size();i++) {
            if(k >= a[i]) {
                k += a[i];
            }
            else {
                c = 1;
                break;
            }
        }
        return c == 0;
    }
};