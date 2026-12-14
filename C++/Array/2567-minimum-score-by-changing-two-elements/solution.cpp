class Solution {
public:
    int minimizeSum(vector<int>& a) {
        sort(a.begin(), a.end());
        if(a.size() <= 3) return 0;
        else {
            int n = a.size();
            int a1 = abs(a[2] - a[n - 1]);
            int a2 = abs(a[n - 3] - a[0]);
            int a3 = abs(a[1] - a[a.size() - 2]);
            // for(int i : a) cout << i << ' ';
            // cout << a1 << ' ' << a2 << ' ' << a3 << '\n';
            return min({a1, a2, a3});
        } 
    }
};