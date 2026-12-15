class Solution {
public:
    int minimumDistance(vector<int>& a) {
       unordered_map<int,vector<int>> mp;
       for(int i = 0;i < a.size();i++) {
            mp[a[i]].push_back(i);
       }
       vector<int> v;
       int maxi = INT_MAX;
       for(auto i : mp) {
            for(auto j : i.second) {
                v.push_back(j);
            }
            if(v.size() >= 3) {
                for (int i = 0; i < v.size() - 2; i++) {
                    maxi = min(maxi, 2 * (v[i + 2] - v[i]));
                }
            }
            v.clear();
       }
       return (maxi == INT_MAX) ? -1 : maxi;
    }
};