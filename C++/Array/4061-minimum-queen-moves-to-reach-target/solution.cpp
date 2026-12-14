class Solution {
public:
    int minQueenMoves(vector<int>& s, vector<int>& t) {
        int a = s[0],b = s[1];
        int c = t[0], d = t[1];
        if(a == c && b == d) return 0;
        else {
            if((a == c) || (b == d) || (abs(a - c) == abs(b - d))) return 1;
            else return 2;
        }
    }
};