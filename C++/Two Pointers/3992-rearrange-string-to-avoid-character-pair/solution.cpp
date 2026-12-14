class Solution {
public:
    string rearrangeString(string s, char x, char y) {
        if(!s.contains(x) || !s.contains(y)) return s;
        if((x - 'a') > (y - 'a')) {
            sort(s.begin(),s.end());
            return s;
        }
        else {
            sort(s.rbegin(),s.rend());
            return s;
        }
    }
};