class Solution {
public:
    bool consecutiveSetBits(int n) {
        if(n == 0) return 0;
        int c = 0;
        string s;
        while(n > 0) {
            s += to_string(n % 2);
            n /= 2;
        }
        for(int i = 0;i < s.length()-1;i++) {
            if(s[i] == '1' && s[i + 1] == '1') c++;
        }
        return c == 1;
    }
};