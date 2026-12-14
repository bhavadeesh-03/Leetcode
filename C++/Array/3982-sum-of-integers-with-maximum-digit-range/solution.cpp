class Solution {
public:
    int fun(int n) {
        int ma = INT_MIN,mi = INT_MAX;
        while(n > 0) {
            int m = n % 10;
            ma = max(ma, m);
            mi = min(mi, m);
            n /= 10;
        }
        return ma - mi;
    }
    int maxDigitRange(vector<int>& a) {
        int c = 0;
        vector<int> v(a.size());
        for(int i = 0;i < a.size();i++) {
            v[i] = fun(a[i]);
        }
       // for(int i : v) cout << i << ' ';
        int maxi = *max_element(v.begin(),v.end());
        for(int i = 0;i < v.size();i++) {
            if(v[i] == maxi) c += a[i];
        }
        return c;
    }
};