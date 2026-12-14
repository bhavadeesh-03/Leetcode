class Solution {
public:
    int maxValidPairSum(vector<int>& a, int k) {
        vector<int> v = a;
        int maxi = 0,mini = 0;
        for(int i = a.size() - 1;i >= 1;i--) {
            maxi = max(v[i], a[i - 1]);
            v[i - 1] = maxi;
        }
        for(int i = 0;i < a.size() - k;i++) {
            mini = max(a[i] + v[i + k], mini);
        }
        return mini;
    }
};