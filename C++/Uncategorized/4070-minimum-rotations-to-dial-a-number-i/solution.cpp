class Solution {
public:
    int minRotations(string a) {
        int s = 0,c = 0;
        for(int i = 0;i < a.length();i++) {
            int d = a[i] - '0';
            int di = abs(s - d);
            c += min(di,10 - di);
            s = d;
        }
        return c;
    }
};