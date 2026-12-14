class Solution {
public:
    int minAddToMakeValid(string a) {
        int ans = 0,c = 0,cn = 0;
        for(int i = 0;i < a.length();i++) {
            if(a[i] == '(') c++;
            else {
                if(c > 0) c--;
                else ans++;
            }
        }
        return ans + c;
    }
};