class Solution {
public:
    bool rotateString(string s, string g) {
        if(s.length() != g.length()) return 0;
        for(int i = 0;i < s.length();i++) {
            rotate(s.begin(), s.begin() + 1, s.end());
            if (s == g) return 1;
        }
        return 0;
    }
};