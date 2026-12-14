class Solution {
public:
    vector<int> maxProductPair(vector<int>& a, int t) {
        vector<pair<int,int>> v(1);
        int ans = INT_MIN,c = 0;
        for(int i = 0;i < a.size();i++) {
            for(int j = 0;j < a.size();j++) {
                if(a[i] > a[j] && a[i] + a[j] == t) {
                   // cout << a[i] << ' ' << a[j] << '\n';
                    if(a[i] * a[j] > ans) {
                        c = 1;
                        //cout << ans << '\n';
                        v[0].first = i;
                        v[0].second = j; 
                        ans = a[i] * a[j];
                    }
                }
            }
        }
        //for(auto i : v) cout << i.first << ' ' << i.second << '\n';
        vector<int> l(2,-1);
        if(c == 1) {
            l[0] = v[0].first,l[1] = v[0].second;
            return l;
        }
        else return {-1,-1};
    }
};