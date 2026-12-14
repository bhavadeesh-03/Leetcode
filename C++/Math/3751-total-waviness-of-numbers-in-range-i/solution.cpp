class Solution {
public:
    int is(int n) {
        int c= 0;
        vector<int> v;
        while(n > 0) {
            v.push_back(n % 10);
            n /= 10;
        }
        reverse(v.begin(),v.end());
        for(int i = 1;i < v.size() - 1;i++) {
            if(v[i - 1] < v[i] && v[i + 1] < v[i] || (v[i] < v[i - 1] && v[i] < v[i + 1]))c++;
        }
        return c;
    }
    int totalWaviness(int a, int b) {
        int c = 0;
        for(int i = a;i <= b;i++) {
            c += is(i);
        }
        return c;
    }
};