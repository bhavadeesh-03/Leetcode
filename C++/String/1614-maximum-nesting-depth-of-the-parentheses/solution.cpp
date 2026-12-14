class Solution {
public:
    int maxDepth(string s) {
        int maxi = 0,c = 0;
        for(int i = 0;i < s.length();i++) {
            if(s[i] == '(') c++;
            else {
                if(s[i] == ')') {
                   // cout << c << ' ';
                    maxi = max(maxi, c);
                    c--;
                }
            }
        }
        return maxi;
    }
};