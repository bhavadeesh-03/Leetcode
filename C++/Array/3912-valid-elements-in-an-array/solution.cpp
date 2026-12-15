class Solution {
public:
    vector<int> findValidElements(vector<int>& a) {
        vector<int> v(a.size()),c;
        v[0] = a[0];
        v[a.size() - 1] = a[a.size() - 1];
        int cn = 0, kn = 0;
        for(int i = 1;i < a.size() - 1;i++) {
            cn = 0,kn = 0;
            for(int j = 0;j < i;j++) {
                if(a[i] > a[j]) {
                    cn++;
                }
            }
            for(int k = i + 1;k < a.size();k++) {
                if(a[i] > a[k]) {
                    kn++;
                }
            }
            if(cn == i || kn == a.size() - i - 1) {
                v[i] = a[i];
            }
        }
        for(int i = 0; i < v.size();i++)  {
            if(v[i] > 0) {
                c.push_back(v[i]);
            }
        }
        return c;
    }
};