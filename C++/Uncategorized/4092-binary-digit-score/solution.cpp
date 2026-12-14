class Solution {
public:
    int cnt(int n) {
        int c = 0;
        while(n>0) {
            if(n % 2 == 1) c++;
            n /= 2;
        }
        return c;
    }
    int calculateScore(int a, int b) {
        int c1 = cnt(a),c2 = cnt(b);
        if(c1 >= c2) return c1 * c2;
        else return c2 / c1;
    }
};