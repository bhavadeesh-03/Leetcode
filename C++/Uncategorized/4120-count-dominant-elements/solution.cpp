class Solution {
public:
    int countDominantElements(vector<int>& a) {
        float sum = 0,c = 0;
        if(a.size() <= 1) return 1;
        if(a[0] >= a[1]) c++;
        if(a[a.size() - 1] >= a[a.size() - 2]) c++;
        for(int i = 1;i < a.size() - 1;i++) {
            sum = a[i - 1] + a[i + 1];
            if(sum / 2 <= a[i]) c++;
        }
        return c;
    }
};