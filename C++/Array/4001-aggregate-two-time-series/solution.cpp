class Solution {
public:
    vector<vector<int>> aggregateTimeSeries(vector<vector<int>>& s1, vector<vector<int>>& s2) {
        set<int> s;
        vector<vector<int>> v;
        for(int i = 0;i < s1.size();i++) s.insert(s1[i][0]);
        for(int i = 0;i < s2.size();i++) s.insert(s2[i][0]);
        for(auto i : s) {
            int su = 0;
            auto it = lower_bound(
                s1.begin(),
                s1.end(),
                i,
                [](const vector<int>& a, int val) {
                    return a[0] < val;
                }
            );
            int idx = it - s1.begin();
            auto it1 = lower_bound(
                s2.begin(),
                s2.end(),
                i,
                [](const vector<int>& a, int val) {
                    return a[0] < val;
                }
            );
            int idx1 = it1 - s2.begin();
           // cout << i << ' ' << idx << ' ' << idx1 << '\n';
            if(idx < s1.size()) {
                su += s1[idx][1];
            }
            if(idx1 < s2.size()) {
                su += s2[idx1][1];
            }
            v.push_back({i, su});
        }
        return v;
    }
};