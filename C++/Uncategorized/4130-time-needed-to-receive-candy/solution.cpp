class Solution {
public:
    int candyDistribution(int a, int b) {
        int h = b + 1,t = 0;
        while(h > 0) {
            int c = 12;
            if(a > 3) {
                a -= 4;
                c -= 4;
            }
            else {
                c -= a;
                a = 0;
            }
            h -= c;
            if(h > 0) {
                t += 5;
            }
            //cout << a << ' ' << h << '\n';
        }
        return t;
    }
};