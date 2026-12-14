class Solution {
public:
    long long countCommas(long long n) {
        int c = 0;
        long long m = n;
        while(m > 0) {
            c++;
            m /= 10;
        }
        if(n >= 1000) {
            __int128 k = 0;
            if(c >= 4 && c <= 6) {
                k = n - 999;
                return k;
            }
            else if(c >= 7 && c <= 9) {
                //cout << k << '\n';
                k = (999999 - 999) + ((n - pow(10, 6) + 1) * 2);
                return k;
            }
            else if(c >= 10 && c <= 12) {
            
                k = (999999 - 999) + ((999999999 - pow(10, 6) + 1) * 2) +
                    ((n - pow(10, 9) + 1) * 3);
                return k;
            }
            else if(c >= 13 && c <= 15) {
                k = (999999 - 999) + ((999999999 - pow(10, 6) + 1) * 2) +
                    ((999999999999 - pow(10, 9) + 1) * 3) + (((n - pow(10, 12)) + 1) * 4);
                return k;
            }
            else {
                 k = (999999 - 999) + ((999999999 - pow(10, 6) + 1) * 2) +
                    ((999999999999 - pow(10, 9) + 1) * 3) + (((n - pow(10, 12)) + 1) * 4);
                return k + 1;
            }
        }
        return 0;
    }
};