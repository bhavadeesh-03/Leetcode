class Solution {
public:
    vector<int> countOppositeParity(vector<int>& a) {
        int c = 0,cn;
        vector<int> v;
        for(int i = 0;i < a.size();i++) {
            cn = 0;
            if(a[i] % 2 == 0) c = 1;
            else c = 0;
            for(int j = i + 1;j < a.size();j++) {
                if(c == 1 && a[j] % 2 != 0) cn++;
                if(c == 0 && a[j] % 2 == 0) cn++;
            }
            v.push_back(cn);
        }
        return v;
    }
};