class Solution {
public:
    int minMergedInteger(vector<int>& a) {
        int mini = INT_MAX;
        for(int i = 0;i < a.size();i+=2) {
            string s = to_string(a[i]) + to_string(a[i + 1]);
            mini = min(mini, stoi(s));
        }
        return mini;
    }
};