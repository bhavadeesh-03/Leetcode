class Solution {
public:
    int compareBitonicSums(vector<int>& a) {
        long long s = 0,su = 0,k = 0;
        for(int i = 0;i < a.size() - 1;i++) {
            if(a[i] < a[i + 1]) {
                s += a[i];
            }
            else {
                if(k == 0) k = a[i];
                if(a[i] > a[i + 1]) {
                    su += a[i];
                }
            }
        }
        if(a[a.size() - 2] > a[a.size() - 1]) su += a[a.size() - 1];
        s += k;
        if(s == su) {
            return -1;
        }
        else if(s > su) return 0;
        else return 1;
       // cout << s << ' ' << su << '\n';
    }
};