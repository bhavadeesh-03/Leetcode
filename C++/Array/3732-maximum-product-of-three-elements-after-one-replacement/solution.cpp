class Solution {
public:
    long long maxProduct(vector<int>& a) {
        long long s = 1;
        for(int i = 0;i < a.size();i++) {
            if(a[i] < 0) {
                a[i] = -a[i];
            }
        }
        sort(a.rbegin(),a.rend());
        for(int i = 0;i < 2;i++) {
            if(a[i] == 0) return 0;
            s *= a[i];
        }
        return s *= pow(10, 5);
    }
};