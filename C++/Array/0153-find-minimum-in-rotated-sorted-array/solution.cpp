class Solution {
public:
    int findMin(vector<int>& a) {
        int l = 0, r = a.size() - 1;
        while(l < r) {
            int mid = l + (r - l) / 2;
            if(a[mid] > a[r]) {
                l = l + 1;
            }
            else r = r - 1;
        }
        return a[l];
    }
};