class Solution {
public:
    vector<int> findLonely(vector<int>& a) {
        vector<int> v;
          if(a.size() == 1) return a;
        sort(a.begin(),a.end());
        if(a[0] + 1 != a[1] && a[0] != a[1]) v.push_back(a[0]);
        if(a[a.size() - 1] != a[a.size() - 2] + 1 && a[a.size() - 1] != a[a.size() - 2]) v.push_back(a[a.size() - 1]);
        for(int i = 1;i < a.size() - 1;i++) {
            if(a[i] != a[i - 1] && a[i] != a[i + 1] && a[i] + 1 != a[i + 1] && a[i] != a[i - 1] + 1) {
                v.push_back(a[i]);
            }
        }
        return v;
    }
};