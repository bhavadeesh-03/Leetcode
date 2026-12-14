class Solution {
public:
    bool threeFibonacciSum(int n) {
        int a = 0, b = 1,ans = 0;
        if(n % 2 != 0) return 0;
        for(int i = 0;i <= n;i++) {
          //  cout << a << ' ';
            if(ans > n / 2) break;
            int c = a + b;
            if(a == n / 2) return 1;
            a = b;
            b = c;
            ans = a;
        }
        return 0;
    }
};