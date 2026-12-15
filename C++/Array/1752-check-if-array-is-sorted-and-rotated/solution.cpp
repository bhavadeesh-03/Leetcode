class Solution {
public:
    bool check(vector<int>& a) {
        int c = -1;
        for(int i = 0;i < a.size() - 1;i++) {
            if(a[i] > a[i + 1]) {
                c = i;
                break;
            }
        }
        if(c == -1) return 1;
        else {
            for(int i = c + 1;i < a.size() - 1;i++) {
                if(a[i] > a[i + 1]) return 0;
            }
            if (a[0] < a[a.size() - 1]) {
                return 0;
            }
            return 1;
        }
    }
};