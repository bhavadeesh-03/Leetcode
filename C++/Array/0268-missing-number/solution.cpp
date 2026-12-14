class Solution {
public:
    int missingNumber(vector<int>& a) {
        int s = 0;
        for(int i : a) {
            s += i;
        }
        int n = a.size();
        return ((n * (n + 1)) / 2) - s;
    }
};