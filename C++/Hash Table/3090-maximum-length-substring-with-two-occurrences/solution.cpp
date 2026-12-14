class Solution {
public:
    int maximumLengthSubstring(string s) {
        int maxi = 0;
        map<char, int> mpp;
        for(int i = 0;i < s.length();i++) {
            mpp.clear();
            for(int j = i;j < s.length();j++) {
                mpp[s[j]]++;
                if(mpp[s[j]] > 2) {
                    break;
                }
                maxi = max(maxi, j - i + 1);
            }
        }
        return maxi;
    }
};