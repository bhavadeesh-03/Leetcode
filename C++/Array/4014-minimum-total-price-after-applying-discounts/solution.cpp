class Solution {
public:
    double minPrice(vector<int>& p, vector<int>& d) {
        sort(p.rbegin(),p.rend());
        sort(d.rbegin(),d.rend());
        double sum = 0,c = 0;
        for(int i = 0;i < p.size() && i < d.size();i++) {
            c++;
            float a = float((p[i] * (100 - d[i])) / 100.0);
            sum += a;
        }
        for(int i = c;i < p.size();i++) sum += p[i];
        return sum;
    }
};