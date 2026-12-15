class Solution {
public:
    bool isAdjacentDiffAtMostTwo(string s) {
       // int s = 0;
        for(int i = 0;i < s.length() - 1;i++) {
            if(abs((s[i] - '0') - (s[i + 1] - '0')) > 2) {
                return 0;   
            }
        }
        return 1;
    }
};