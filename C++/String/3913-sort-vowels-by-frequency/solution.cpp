class Solution {
public:
    static bool cmp(pair<int,int> a, pair<int, int> b) {
        if(a.first == b.first) {
            return a.second < b.second;
        }
        return a.first > b.first;
    }
    int isvowel(char ch) {
        return ch == 'a' || ch == 'e' || ch == 'i' || ch == 'o' || ch == 'u';
    }
    string sortVowels(string s) {
        string r;
        map<char,int> mpp;
        for(char i : s) {
            if(isvowel(i)) mpp[i] += 1;
        }
        vector<pair<int,int>> p;
        for(auto i : mpp) {
            for(int j = 0;j < s.length();j++) {
                if(s[j] == i.first) {
                    p.push_back({i.second, j});
                    break;
                }
            }
        }
        sort(p.begin(),p.end(),cmp);
        for(int i = 0;i < p.size();i++) {
            for(int j = 0; j < p[i].first;j++) r += s[p[i].second];
        }
        int k = 0;
        for(int i = 0;i < s.length();i++) {
            if(isvowel(s[i])) {
                s[i] = r[k];
                k++;
            }
        }
        return s;
    }
};