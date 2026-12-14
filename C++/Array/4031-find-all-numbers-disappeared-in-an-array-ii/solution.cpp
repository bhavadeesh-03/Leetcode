class Solution {
public:
    vector<vector<int>> findDisappearedNumbers(vector<int>& a, int l, int u) {
        vector<vector<int>> ans;
        vector<int> v = a;
        sort(v.begin(),v.end());
        long s = l;
        for(int x : v) {
            if(x < s) continue;
            if(x > u) break;
            if(s < x) {
                ans.push_back({(int)s, x - 1});
            }
            s = x + 1;
        }
        if(s <= u) ans.push_back({(int)s, u});
        return ans;
    }
};