class Solution {
public:
    bool judgeCircle(string moves) {
        int c=0,cn=0;
        for (char i : moves) {
            if(i == 'U') c++;
            if(i == 'D') c--;
            if(i == 'R') cn++;
            if(i == 'L') cn--;
        }
        return cn == 0 && c == 0;
    }
};