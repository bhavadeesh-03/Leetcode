class Solution {
public:
    vector<int> singleNumber(vector<int>& a) {
        vector<int> v;
        map<int,int> mpp;
        for(int i = 0;i < a.size();i++) {
            mpp[a[i]]++;
        }
        for(auto i : mpp) {
            if(i.second == 1) {
                v.push_back(i.first);
            }
        }
        return v;
    }
};