class Solution {
public:
    bool checkString(string s) {
        int c = 0;
        for(int i = 0;i < s.length();i++) {
            if(s[i] == 'b') {
                for(int j = i;j < s.length();j++) {
                    if(s[j] == 'a') {
                        c = 1;
                        break;
                    }
                }
                break;
            }
        }
        return c == 0;
    }
};