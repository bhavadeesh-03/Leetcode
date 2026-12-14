class Solution {
public:
    int maxEqualAdjacentPairs(vector<int>& a) {
        int s = 0;
        unordered_map<int,unordered_map<int,int>> cnt;
        for(int i = 1;i < a.size();i++) {
            if(a[i] == a[i - 1]) s++;
            else {
                cnt[a[i - 1]][a[i]]++;
                cnt[a[i]][a[i - 1]]++;
            }
        }
        int maxi = 0;
        for(auto &p : cnt) {
            for(auto &i : p.second) {
                maxi = max(maxi, i.second);
            }
        }
        return s + maxi;
    }
};