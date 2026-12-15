class Solution {
public:
    void rec(int n, string s, vector<string>&v) {
        if(s.length() == n) {
            v.push_back(s);
            return;
        }
        for(char c : {'a', 'b', 'c'}) {
            if(s.empty() || s.back() != c) {
                rec(n, s + c, v);
            }
        }
    }
    string getHappyString(int n, int k) {
        vector<string> v;
        rec(n, "", v);
        if(k > v.size()) {
            return "";
        }   
        else return v[k - 1];
    }
};