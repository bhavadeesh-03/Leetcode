class Solution {
public:
    int smallestBalancedIndex(vector<int>& a) {
        int n = a.size(),h = -1;
        vector<long long> s(n), p(n);
        long long su = 0;
        for(int i = 0;i < n;i++) {
            s[i] = su;
            su += a[i];
        }
        __int128 pr = 1;
        for(int i = n - 1;i >= 1;i--) {
            pr *= a[i];
            if(pr > pow(10, 14)) {
                h = i;
                break;
            }
            else {
                p[i - 1] = pr;
            }
        }
        p[n - 1] = 1;
        for(int i = 1;i <= h;i++) p[i - 1] = -1;
        for(int i = 0;i < n;i++) {
            if(s[i] == p[i]) return i;
        }
        //cout << p.size();
        return -1;
    }
};