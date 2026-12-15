class Solution {
public:
    vector<int> findThePrefixCommonArray(vector<int>& a, vector<int>& b) {
        int cn = 0;
        vector<int> c(a.size(), 0);
        map<int,int> mpp;
        for(int i = 0;i < a.size();i++) {
            cn = 0;
            mpp[a[i]]++;
            mpp[b[i]]++;
            for(auto j : mpp) {
                if(j.second == 2) cn++;
            }
            c[i] = cn;
        }
        return c;
    }
};