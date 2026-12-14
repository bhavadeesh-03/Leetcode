class Solution {
public:
    vector<int> pivotArray(vector<int>& a, int p) {
        int k = 0;
        vector<int> v(a.size());
        for(int i = 0;i < a.size();i++) {
            if(a[i] < p) {
                v[k++] = a[i];
            }
        }
        for(int i = 0;i < a.size();i++) {
            if(a[i] == p) {
                v[k++] = a[i];
            }
        }
         for(int i = 0;i < a.size();i++) {
            if(a[i] > p) {
                v[k++] = a[i];
            }
        }
        return v;
    }
};