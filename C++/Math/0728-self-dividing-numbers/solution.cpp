class Solution {
public:
        int d(int n) {
        int c = 0;
        while(n) {
            c++;
            n /= 10;
        }
        return c;
    }
    int s(int n) {
        int c = 0;
        int t = n;
        while(t > 0) {
            int m = t % 10;
            if(m == 0) break;
            if(n % m == 0) c++;
            t /= 10;
        }
        return (c == d(n));
    }
    vector<int> selfDividingNumbers(int left, int right) {
        vector<int> vec;
        for (int i = left;i <= right;i++) {
            if(s(i)) {
                vec.push_back(i);
            }
        }
        return vec;
    }
    };