class Solution {
public:
    vector<int> smallerNumbersThanCurrent(vector<int>& a) {
        vector<int> v;
        int c = 0;
        for(int i = 0;i < a.size();i++) {
            c = 0;
            for(int j = 0;j < a.size();j++) {
                if(a[i] > a[j]) c++;
            }
            v.push_back(c);
        }
        return v;
    }
};