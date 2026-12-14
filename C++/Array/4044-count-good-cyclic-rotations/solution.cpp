class Solution {
public:
    int countGoodRotations(vector<int>& a) {
        long s = 0,c = 0,su = 0;
        for(int i = 0;i < a.size() / 2;i++) {
            s += a[i];
            su += a[a.size() - i - 1];
        }
        int k = a.size() / 2;
        for(int i = 0;i < a.size();i++) {
            if(i + k < a.size()) {
                s += a[i + k],su -= a[i + k];
                s -= a[i],su += a[i];
            }
            else {
                int h = (i + k) - a.size();
                s += a[h],su -= a[h];
                s -= a[h + (a.size() / 2)],su += a[h + (a.size() / 2)];
            }
           // cout << s << ' ' << su << '\n';
            if(s > su) c++;
        }
        return c;
    }
};