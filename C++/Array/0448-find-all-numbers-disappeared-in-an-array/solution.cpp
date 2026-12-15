class Solution {
public:
    vector<int> findDisappearedNumbers(vector<int>& a) {
        vector<int> v(a.size() + 1, 0), p;
        for(int i = 0;i < a.size();i++) {
            v[a[i]]++;
        }
        for(int i = 1;i <= a.size();i++) {
            if(v[i] == 0) {
                p.push_back(i);
            }
        }
        return p;
    }
};