class Solution {
public: 
    int fun(int n) {
        int c = 0;
        while(n > 0) {
            if(n % 2 == 1) c++;
            n /= 2;
        }
        return c;
    }
    int hammingWeight(int n) {
        int x = fun(n);
        return x;
    }
};