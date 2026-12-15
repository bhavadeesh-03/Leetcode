class Solution {
public:
    int minFlips(string s) {
        int c = 0,cn = 0;
        for(int i = 0;i < s.length();i++) {
            if(s[i] == '1') c++;
            else cn++;
        }
        int su = INT_MAX;
        int k = INT_MAX;
        if(c > 0) {
            k = c - 1;
        }
        if(s[0] == '1' && s[s.length() - 1] == '1' && s.length() >2) {
            su = c - 2;
        }
        return min({c, cn, k,su});
    }
};