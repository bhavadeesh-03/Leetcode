class Solution {
public:
    vector<int> findDegrees(vector<vector<int>>& m) {
        int c;
        vector<int> v;
        for(int i = 0;i < m.size();i++) {
            c = 0;
            for(int j = 0;j < m[i].size();j++) {
                if(m[i][j] == 1) c++;
            }
            v.push_back(c);
        }
        return v;
    }
};