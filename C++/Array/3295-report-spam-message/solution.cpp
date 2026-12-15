class Solution {
public:
    bool reportSpam(vector<string>& a, vector<string>& b) {
        map<string, int> mp, mp1;
        for(int i = 0;i < a.size();i++) {
            mp[a[i]]++;
        }
        for(int i = 0;i < b.size();i++) {
            mp1[b[i]]++;
        }
        int s = 0,su = 0;
        for(auto i : mp) {
            s += i.second;
        }
        for(auto i : mp1) {
            if(mp.count(i.first)) mp[i.first] = 0;
        }
        for(auto i : mp) {
            su += i.second;
        }
        return s - su >= 2;
    }
};