class Solution {
public:
    int subarrayGCD(vector<int>& a, int k) {
        int g,c = 0;
        for(int i = 0;i < a.size();i++) {
            g = a[i];
            for(int j = i;j < a.size();j++) {
                g = gcd(a[j], g);
                if(g == k) {
                    c++;
                }
            }
        }
        return c;
    }
};