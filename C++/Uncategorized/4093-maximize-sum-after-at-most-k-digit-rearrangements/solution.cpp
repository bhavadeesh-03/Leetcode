class Solution {
public:
    long long maximizeSum(vector<int>& a, int k) {
        long long ans = 0;
        vector<int> p = a;
        vector<int> v;
        for(int i : p) {
            ans += i;
            string s = to_string(i);
            sort(s.rbegin(),s.rend());
            int mx = stoi(s);
            v.push_back(mx - i);
        }
        sort(v.rbegin(),v.rend());
        for(int i = 0;i < k && i < v.size();i++) {
            ans += v[i];
        }
        return ans;
    }
};