class Solution {
public:
    long long maximumScore(vector<int>& a) {
        vector<long long> v(a.size(), 0);
        long long s = 0;
        for(int i = 0;i < v.size();i++) {
            s += a[i];
            v[i] = s;
        }
        long long mini = INT_MAX,ans = INT_MIN;
        for(int i = a.size() - 1;i >= 1;i--) {
            if(a[i] < mini) {
                mini = a[i];
            }
            ans = max(ans, ((v[i] - a[i]) - mini));
        }
        return ans;
    }
};