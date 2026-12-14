class Solution {
public:
    int minBishopMoves(vector<int>& s, vector<int>& t) {
        int a = s[0], b = s[1], c = t[0],d = t[1];
        if(abs(a - c) == abs(b - d)) return 1;
        else if((abs(a - c) % 2 != 0 && abs(b - d) % 2 == 0) || (abs(a - c) % 2 == 0 && abs(b - d) % 2 != 0)) return -1;
        else return 2;
    }
};