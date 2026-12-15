class Solution {
public:
    int digitFrequencyScore(int n) {
        int s = 0;
        map<int,int> p;
        int m = n;
        while(m > 0) {
            p[m % 10]++;
            m /= 10;
        }
        for(auto i : p) {
            s += i.first * i.second;
        }
        return s;
    }
};