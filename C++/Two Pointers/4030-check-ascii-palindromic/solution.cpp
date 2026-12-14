class Solution {
public:
    string isBin(int n) {
       // cout << n << '\n';
        string s;
        while(n > 0) {
            s += char('0' + (n % 2));
            n /= 2;
        }
        //reverse(s.begin(),s.end());
        while (s.length() < 8) {
            s += '0';
        }
        return s;
    }
    int isPal(string s) {
        int i = 0,j = s.length() - 1;
        while(i <= j) {
            if(s[i] != s[j]) return 0;
            i++;
            j--;
        }
        return 1;
    }
    bool isPalindromic(string s) {
        int n = s.length();
       // if(n == 1) return isBin(s[0]);
        string r;
        for(int i = 0;i < n;i++) {
            r += isBin(int(s[i]));
        }
        if(isPal(r)) return 1;
        return 0;
    }
};