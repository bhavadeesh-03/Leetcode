class Solution {
public:
    vector<int> productExceptSelf(vector<int>& a) {
        int pr = 1,p = 1,c = 0,h = -1;
        vector<int> ans;
        for(int i : a) pr *= i;
        for(int i = 0;i < a.size();i++) {
            if(a[i] == 0) {
                h = i;
                c += 1;
            }
            else p *= a[i];
        }
        if(c == 0) {
            for(int i = 0;i < a.size();i++) {
                ans.push_back(pr / a[i]);
            }
        }
        if(c == 1) {
            for(int i = 0;i < a.size();i++) {
                if(a[i] == 0) {
                    ans.push_back(p);
                }
                else ans.push_back(0);
            }
        }
        if(c > 1) {
            for(int i = 0;i < a.size();i++) {
                ans.push_back(0);
            }
        }
        return ans;
    }
};