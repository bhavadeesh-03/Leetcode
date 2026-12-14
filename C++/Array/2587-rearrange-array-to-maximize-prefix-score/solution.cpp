class Solution {
public:
    int maxScore(vector<int>& a) {
        sort(a.rbegin(),a.rend());
        long c = 0;
        if(a[0] > 0) c = 1;
        vector<long> p(a.begin(),a.end());
        for(int i = 1;i < a.size();i++) {
            long long s = p[i] + p[i - 1];
            p[i] = s;
            if(p[i] > 0) {
                c++;
            }
        }
        return c;
    }
};