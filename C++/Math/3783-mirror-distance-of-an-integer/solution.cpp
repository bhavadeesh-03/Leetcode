class Solution {
public:
    int mirrorDistance(int n) {
        int m = n,rev=0;
        while(m > 0) {
            rev = (rev * 10) + (m % 10);
            m /= 10;
        }
        return abs(rev - n);
    }
};