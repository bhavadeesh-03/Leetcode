class Solution {
public:
    int countValidPrefixes(string s) {
        int c = 0,cn = 0,ans = 0;
        for(int i = 0;i < s.length();i++) {
            if(s[i] == '0') c++;
            else cn++;
            if(abs(c - cn) <= 1) ans++;
        }
        return ans;
    }
};