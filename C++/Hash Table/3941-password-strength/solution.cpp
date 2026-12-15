class Solution {
public:
    int passwordStrength(string p) {
        set<char> s;
        for(int i = 0;i < p.size();i++) {
            s.insert(p[i]);
        }
        int a = 0;
        for(char i : s) {
            if(i >= 'a' && i <= 'z') a += 1;
            else if(i >= 'A' && i <= 'Z') a += 2;
            else if(i >= '0' && i <= '9') a += 3;
            else a += 5;
        }
        return a;
    }
};