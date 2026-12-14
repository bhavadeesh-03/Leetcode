class Solution {
public:
    string mapWordWeights(vector<string>& w, vector<int>& a) {
        string req;
        for(int i = 0;i < w.size();i++) {
            int su = 0,s = 0;
            for(int j = 0;j < w[i].length();j++) {
                su = w[i][j] - 'a';
                s += a[su]; 
            }
            int ans = 26 - (s % 26);
            req += char(ans + 'a' - 1);
        }
        return req;
    }
};