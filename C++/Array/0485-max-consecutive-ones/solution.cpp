class Solution {
public:
    int findMaxConsecutiveOnes(vector<int>& a) {
        int c = 0,maxi = INT_MIN;
        for(int i = 0;i < a.size();i++) {
            if(a[i] == 1) c++;
            else {
                maxi = max(c, maxi);
                c = 0;
            }
        }
        if(c > 0) {
            maxi = max(c, maxi);
        }
        return maxi;
    }
};