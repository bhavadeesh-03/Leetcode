class Solution {
public:
    int countRotations(string s, int k) {
        int ans = 0;
        for(int i = 0; i < s.length(); i++) {
            string r;
            int c = 0;
            for(int j = i + 1; j < s.length(); j++) {
                r += s[j];
            }
            for(int j = 0; j <= i; j++) {
                r += s[j];
            }
            for(int p = 0; p < r.size() - 1; p++) {
                if(r[p] == r[p + 1])
                    c++;
            }
            if(c == k) ans++;
        }
        return ans;
    }
};