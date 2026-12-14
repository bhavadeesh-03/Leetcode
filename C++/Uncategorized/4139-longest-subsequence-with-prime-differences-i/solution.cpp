class Solution {
public:
    int longestGoodSubsequence(vector<int>& a) {
        if(a.size() % 2 == 0) return a.size() / 2;
        else return a.size() / 2 + 1;
    }
};