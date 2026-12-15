class Solution {
public:
    int minimumDistance(vector<int>& a) {
        int max = INT_MAX,s;
        for(int i = 0;i < a.size();i++) {
            for(int j = i + 1;j < a.size();j++) {
                for(int k = j + 1;k < a.size();k++) {
                    s = 0;
                    if(a[i] == a[j] && a[j] == a[k] && a[k] == a[i]) {
                        //cout << i << ' ' << j << ' '<<k << ' ';
                        s += abs(i-j) + abs(j - k) + abs(k - i);
                    }
                    if(s > 0) {
                        max = min(max, s);
                    }
                }
            }
        }
        if(max ==INT_MAX) return -1;
        else return max;
    }
};