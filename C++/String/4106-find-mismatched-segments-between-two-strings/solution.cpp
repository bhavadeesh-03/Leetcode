class Solution {
public:
    vector<vector<string>> findMismatchedSegments(string s1, string s2) {
        string s, r;
        vector<vector<string>> ans;
        for(int i = 0;i < s1.size();i++){
            if(s1[i] != s2[i]) {
                s += s1[i];
                r += s2[i];
            }
            else {
                if(s.size() && r.size())ans.push_back({s, r});
                s = "";
                r = "";
            }
        }
        if(s.length() > 0 && r.length() > 0) ans.push_back({s, r});
        return ans;
    }
};