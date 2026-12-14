class Solution {
public:
    int countSpecialIntegers(vector<int>& a) {
        map<int,int> mp;
        map<int,vector<int>> mpp;
        for(int i : a) mp[i]++;
        for(int i = 0;i < a.size();i++) {
            if(mp[a[i]] >= 3) {
                mpp[a[i]].push_back(i);
            }
        }
        int c = 0;
        for(auto i : mpp) {
            vector<int> v = i.second;
            int cn = 0;
            for(int i = v.size() - 1;i >= 2;i--) {
                if(v[i] - v[i - 1] != v[i - 1] - v[i - 2]) {
                    cn = 1;
                    break;
                }
            } 
            if(cn == 0) {
                c++;
            }
        }
        return c;
    }
};