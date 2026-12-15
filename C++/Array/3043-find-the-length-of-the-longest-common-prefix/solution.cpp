class Solution {
public:
    int digi(int n) {
        int c = 0;
        while(n > 0) {
            c++;
            n /= 10;
        }
        return c;
    }
    int longestCommonPrefix(vector<int>& a, vector<int>& b) {
        set<int> s;
        int maxi = 0;
        for(int i = 0;i < a.size();i++) {
            int m = a[i];
            while(!s.count(m) && m > 0) {
                s.insert(m);
                m /= 10;
            }
        }
        for(int i = 0;i < b.size();i++) {
            int m = b[i];
            while(!s.count(m) && m > 0) {
                m /= 10;
            }
            if(m > 0) {
                maxi = max(maxi, digi(m));
            }
        }
        return maxi;
    }
};