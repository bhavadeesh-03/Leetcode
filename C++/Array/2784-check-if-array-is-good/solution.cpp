class Solution {
public:
    bool isGood(vector<int>& a) {
        sort(a.begin(),a.end());
        int m = *max_element(a.begin(),a.end());
        if(a.size() != m + 1) return 0; 
        for(int i = 1;i <= m;i++) {
            if(a[i - 1] != i) return 0;
        }
        if(a[a.size() - 1] != m) return 0;
        return 1;
    }
};