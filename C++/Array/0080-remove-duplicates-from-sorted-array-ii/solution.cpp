class Solution {
public:
    int removeDuplicates(vector<int>& a) {
        int n = a.size();
        map<int,int> mpp;
        int c = 0,cn = 0;
        for(int i = 0;i < a.size() - 1;i++) {
            if(a[i] == a[i + 1]) {
                c++;
            }
            else {
                if(c >= 2) {
                    cn += c - 1;
                }
                c = 0;
            }
        }
        if(c >= 2) {
            cn += c - 1;
        }
        for(int i : a) mpp[i]++;
        a.clear();
        for(auto i : mpp) {
            if(i.second > 2) {
                for(int j = 0;j < 2;j++) {
                    a.push_back(i.first);
                }
            }
            else {
                for(int j = 0;j < i.second; j++) {
                    a.push_back(i.first);
                }
            }
        }
        return n - cn;
    }
};