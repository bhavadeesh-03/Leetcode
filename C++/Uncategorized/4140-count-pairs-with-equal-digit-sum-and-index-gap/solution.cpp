class Solution {
    using ll = long long;
public:
    ll dig(int n) {
        ll s = 0;
        while(n > 0) {
            s += n % 10;
            n /= 10;
        }
        return s;
    }
    long long countPairs(vector<int>& a, int d) {
        unordered_map<ll,int> mp;
        ll i = 0, ans = 0;
        for(int j = 0;j < a.size();j++) {
            while(i < j && i <= j - d) {
                int m = a[i];
                mp[dig(m)]++;
                i ++;
            }
            ll sum = dig(a[j]);
            ans += mp[sum];
        }
        return ans;
    }
};