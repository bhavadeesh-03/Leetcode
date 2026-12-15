class Solution {
public:
    int p(int n) {
        if(n == 1 || n == 0) return 0;
        for(int i = 2;i <= sqrt(n);i++) {
            if(n % i == 0) return 0;
        }
        return 1;
    }
    int rev(int n) {
        int m = 0;
        while(n > 0) {
            m = (m * 10) + (n % 10);
            n /= 10;
        }
        return m;
    }
    int sumOfPrimesInRange(int n) {
        int r = rev(n),s = 0;
        for(int i = min(n, r);i <= max(r, n);i++) {
            if(p(i)) {
                s += i;
            }
        }
        return s;
    }
};