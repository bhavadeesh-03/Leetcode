class Solution {
public:
    int countKthRoots(int l, int r, int k) {
        if(k == 1) return r - l + 1;
        int c = 0,h = -1,q = -1;
        for(int i = 0;i <= r;i++) {
            if(pow(i, k) > r) break;
            else h = i;
        }
        for(int i = 0;i <= l;i++) {
            if(pow(i , k) >= l) {
                break;
            }
            else q = i;
        }
       // cout << h << ' ' << q;
        return h - q;
    }
};