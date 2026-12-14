class Solution {
public:
    int countSpecialIntegers(vector<int>& a) {
        map<int,vector<int>> mp;
        for(int i = 0;i < a.size();i++) mp[a[i]].push_back(i);
        int ans = 0;
        // for(auto i : mp) {
        //     cout<< i.first << ' ';
        //     for(int j : i.second) cout << j << ' ';
        //     cout << '\n';
        // }
        for(auto i : mp) {
            vector<int> p = i.second;
            int c = 0;
            for(int i = 0;i < p.size()-1;i++) {
                if(p[i + 1] - p[i] == 1) c++;
                else break;
            }
            if(c == p.size() - 1 || p.size() == 1) ans++;
        }
        return ans;
    }
};