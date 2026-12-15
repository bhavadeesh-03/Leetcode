class Solution {
public:
    int fun(int n,int d) {
        int m = n,c = 0;
        while(m > 0) {
            int r = m % 10;
            if(r == d) c++;
            m /= 10;
        }
        return c;
    }
    int countDigitOccurrences(vector<int>& a, int d) {
        int c = 0;
        for(int i = 0;i < a.size();i++) {
            c += fun(a[i], d);
        }
        return c;
    }
};