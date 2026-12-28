        vector<int> v(a.size(), 0);
        int h,k,mini = INT_MAX,maxi = INT_MIN;
        for(int i = 0;i < a.size();i++) {
            if(a[i] > 0) {
                h = max(0, i - a[i]);
                k = min((int)a.size() - 1, i + a[i]);
                v[h]++;
                if(k + 1 < v.size()) v[k + 1]--;
            }
    int minLights(vector<int>& a) {
class Solution {
public:
