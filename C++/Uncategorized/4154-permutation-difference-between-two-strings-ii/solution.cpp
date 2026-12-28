class Solution {
public:
    long long findPermutationDifference(string s, string t) {
        map<char, vector<int>> mp, mp1;
        long long su = 0;
        for(int i = 0;i < s.length();i++) {
            mp[s[i]].push_back(i);
            mp1[t[i]].push_back(i);
        }
        for(auto i : mp) {
            //cout << i.first << '\n';
            for(int j = 0;j < i.second.size();j++) {
                su += abs(mp[i.first][j] - mp1[i.first][j]);
                //cout << mp[i.first][j] << ' ' << mp[i.first][j + 1] << ' ';
            }
            //cout << '\n';
        }
        return su;
    }
};