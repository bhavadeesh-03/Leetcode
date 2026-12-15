class Solution {
public:
    int numberOfSpecialChars(string s) {
        map<char,int> mp1;
        map<char,int> mp2;
        for(int i = 0;i < s.length();i++) {
            if(islower(s[i])) mp1[s[i]] = i + 1;
        }
        for(int i = 0;i < s.length();i++) {
            if(isupper(s[i])) {
                if(mp2[s[i]] == 0) mp2[s[i]] = i + 1;
            }
        }
        int c = 0;
        for(auto i : mp1) {
            if(mp2[toupper(i.first)] > i.second) {
                c++;
            }
        }
        return c;
    }
};