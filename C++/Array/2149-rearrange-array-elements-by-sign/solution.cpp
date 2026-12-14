class Solution {
public:
    vector<int> rearrangeArray(vector<int>& a) {
        int k = 0;
        vector<int> v(a.size());
        for(int i = 0;i < a.size();i++) {
            if(a[i] > 0) {
                v[k++] = a[i];
                k++;
            }
        } 
        int l= 1;
        for(int i = 0;i < a.size();i++) {
            if(a[i] < 0) {
                v[l++] = a[i];
                l++;
            }
        }
        return v;
    }
};