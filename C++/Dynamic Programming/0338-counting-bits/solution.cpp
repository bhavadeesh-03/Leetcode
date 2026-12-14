class Solution {
public:
    int fun(int i) {
        int n = i,c = 0;
        while(n > 0) {
            if(n % 2 != 0) c++;
            n /= 2;
        }
        return c;
    }
    vector<int> countBits(int n) {
        vector<int> v;
        for(int i = 0;i <= n;i++) {
            v.push_back(fun(i));
        }
        return v;
    }
};