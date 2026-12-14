class Solution {
public:
    int countRatioSubarrays(vector<int>& a, int an, int b) {
        int e = 0,o = 0,c = 0;
       // double k =  double(an / b);
        for(int i = 0;i < a.size();i++) {
            e = 0,o = 0;
            for(int j = i;j < a.size();j++) {
                if(a[j] % 2 == 0) e++;
                else o++;
                if(o > 0) {
                    if(an * o >= e * b) {
                        c++;
                    }
                }
            }
        }
        return c;
    }
};