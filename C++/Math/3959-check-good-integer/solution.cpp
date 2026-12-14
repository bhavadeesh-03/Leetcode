class Solution {
public:
    bool checkGoodInteger(int n) {
        int m = n,s = 0,su = 0;
        while(m > 0) {
            int k = m % 10;
            s += k;
            su += k * k;
            m /= 10;
        }
        return su - s >= 50;
    }
};