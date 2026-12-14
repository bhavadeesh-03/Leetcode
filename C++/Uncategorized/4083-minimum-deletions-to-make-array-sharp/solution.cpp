class Solution {
public:
    int minDeletions(vector<int>& a) {
        int c = 0;
        for(int i = 0;i < a.size() - 1;i++) {
            if(a[i] == a[i + 1]) c++;
        }
        return c;
    }
};