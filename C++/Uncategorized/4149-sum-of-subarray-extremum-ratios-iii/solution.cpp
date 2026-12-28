class Solution {
public:
    long long extremumRatioSum(vector<int>& a) {
        long s = 0, c = 1;
        for(int i = 0;i < a.size() - 1;i++) {
            if(a[i] == a[i + 1]) c++;
            else {
                s += (c * (c + 1)) / 2;
                //cout << s << ' ';
                c = 1;
            }
        }
        if(c > 0) {
            s += (c * (c + 1)) / 2;
        }
        return s;
    }
};