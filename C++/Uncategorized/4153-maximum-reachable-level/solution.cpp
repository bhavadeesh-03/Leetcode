class Solution {
public:
    int maxLevel(int x, int ft, int st, int t) {
        int s = 0,m = x;
        while(t > 0 && m < 100) {
            if(m < 70) {
                if(t >= ft) {
                    t -= ft;
                    m++;
                }
                else {
                    break;
                }
            }
            else {
                if(t >= st) {
                    t -= st;
                    m++;
                }
                else break;
            }
        }
        return m;
    }
};