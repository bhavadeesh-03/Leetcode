class Solution {
public:
    int minBitFlips(int s, int g) {
        if(s == 0 && g == 0) return 0;
        int n = log2(max(s, g)) + 1,c = 0;
        for(int i = 0;i < n;i++) {
            int bita = (s >> i) & 1;
            int bitb = (g >> i) & 1;
            if(bita != bitb) c++;
        }
        return c;
    }
};