class Solution {
public:
    int cnt(int n) {
        int c = 0;
        while(n > 0) {
            c++;
            n /= 10;
        }
        return c;
    }
    bool validDigit(int n, int x) {
        int m = n;
        int c = cnt(n),cn = 0;
        while(m > 0) {
            int k = m % 10;
            if(c == 1) {
                if(k == x) {
                    return 0;
                }
            }
            else {
                if(k == x) {
                    cn++;
                }
            }
            m /= 10;
            c--;
        }
        if(cn > 0) return 1;
        else return 0;
    }
};