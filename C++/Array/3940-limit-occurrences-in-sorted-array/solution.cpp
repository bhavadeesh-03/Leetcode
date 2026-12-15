class Solution {
public:
    vector<int> limitOccurrences(vector<int>& a, int k) {
        int j = 0;
        int c = 1;

        for(int i = 0; i < a.size(); i++) {

            if(i > 0 && a[i] == a[i - 1]) {
                c++;
            }
            else {
                c = 1;
            }

            if(c <= k) {
                a[j++] = a[i];
            }
        }
        a.resize(j);
        return a;
    }
};