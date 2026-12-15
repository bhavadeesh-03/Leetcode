class Solution {
public:
    vector<int> twoSum(vector<int>& a, int t) {
        vector<int> v(2);
        for(int i = 0;i < a.size() - 1;i++) {
            int find = t - a[i];
            if(binary_search(a.begin() + i + 1,a.end(),find)) {
                v[0] = i + 1;
                int idx = lower_bound(a.begin() + i + 1,a.end(),find) - a.begin();
                v[1] = idx + 1;
                break;
            }
        }
        return v;
    }
};