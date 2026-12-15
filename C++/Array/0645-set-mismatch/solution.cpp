class Solution {
public:
    vector<int> findErrorNums(vector<int>& a) {
        vector<int> f(a.size() + 1, 0);
        int c = 0,cn = 0;
        for(int i = 0;i < a.size();i++) {
            f[a[i]]++;
        }
        //for(int i : f) cout << i << ' ';
        for(int i = 1;i <= a.size();i++) {
            if(f[i] == 2) {
                c = i;
                break;
            }
        }
        for(int i = 1;i <= c;i++) {
            if(f[i] == 0) {
                cn = i;
                break;
            }
        }
        if(cn == 0) {
            for(int i = c;i <= a.size();i++) {
                if(f[i] == 0) {
                    cn = i;
                    break;
                }
            }
        }
        return {c, cn};
    }
};