class Solution {
public:
    int minimumCost(vector<int>& a) {
        int s = 0;
        sort(a.begin(),a.end());
        if(a.size() % 3 == 0) {
            for(int i = 0;i < a.size();i+=3) {
                s += a[i + 1] + a[i + 2];
            }
        }
        else {
            int k = a.size() % 3;
            if(k == 1) s += a[0];
            else s += a[1] + a[0];
            for(int i = a.size() - 1;i > k;i-=3) {
                s += a[i] + a[i - 1];
            } 
        }
        return s;

    }
};