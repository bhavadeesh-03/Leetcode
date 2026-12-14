class Solution {
    const __int128 mod = 1e9 + 7;
public:
    int countValidStrings(int n, int k) {
        __int128 s = 1;
        for(int i = 0;i < k;i++) {
            s %= mod;
            s *= 26;
        }
        for(int i = k;i < n;i++) {
            s %= mod;
            s *= 25 % mod;
        }
        return s % mod;
    }
};