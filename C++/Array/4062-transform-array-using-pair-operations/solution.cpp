class Solution {
public:
    bool canTransform(vector<int>& a, vector<int>& b) {
        long s = 0,su = 0;
        for(int i : a) s += i;
        for(int i : b) su += i;
        return s == su;
    }
};