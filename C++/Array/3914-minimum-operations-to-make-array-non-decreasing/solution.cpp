class Solution {
public:
    long long minOperations(vector<int>& a) {
        long long s = 0,ans = 0,k = 0;
        for(int i = 1;i < a.size();i++) {
            if(a[i - 1] > a[i] + k) {
                //cout << a[i - 1] << ' ';
                s = a[i - 1] - (a[i] + k);
                k = s;
                a[i] += s;
                ans += s;
            }
            else if(k > 0) {
                a[i] += k;
            }
        }
        return ans;
    }
};