class Solution {
public:
    int findTheDistanceValue(vector<int>& arr1, vector<int>& arr2, int d) {
        int c = 0,n = arr2.size();
        for(int i = 0;i < arr1.size();i++) {
            int k = 0;
            for(int j = 0;j < arr2.size();j++) {
                // cout << arr1[i] - arr2[j] << ' ';
                if(abs(arr1[i] - arr2[j]) <= d) break;
                else k++;
            }
           // cout << j << '\n';
            if(k == n) c++;
        }
        return c;
    }
};