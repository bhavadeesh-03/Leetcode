class Solution {
public:
    vector<int> findMissingElements(vector<int>& a) {
        int min = a[0],max = a[0];
        for(int i = 0;i < a.size();i++) {
            if(a[i] < min) min = a[i];
            if(a[i] > max) max = a[i];
        }
        vector<int> v;
        sort(a.begin(),a.end());
        for(int i = min;i <= max;i++) {
            if(!binary_search(a.begin(),a.end(),i)) {
                v.push_back(i);
            }
        }
        return v;
    }
};