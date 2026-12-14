class Solution {
public:
    long long maxPairStrength(vector<int>& a) {
        sort(a.begin(),a.end());
        int n = a.size();
        long long maxi = INT_MIN;
        for(int i = 0;i < a.size();i++) {
            for(int j = i + 1;j < a.size();j++) {
                long long k = (1LL * a[i] * a[j]) / pow(gcd(a[i], a[j]), 2);
                maxi = max(k, maxi);
            }
        }
        return maxi;
    }
};