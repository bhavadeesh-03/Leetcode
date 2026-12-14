class Solution {
public:
    vector<int> simulateArray(vector<int>& a, int k) {
        vector<int> l = a;
        while(k--) {
            for(int i = 0;i < a.size();i++) {
                if(i > 0 && a[i] > a[i - 1]) {
                    l[i] += 1;
                }
                if(i < a.size() - 1 && a[i] <= a[i + 1]) {
                    l[i] -= 1;
                }
            }
            a = l;
        }
        return a;
    }
};