class Solution {
public:
    int closestTarget(vector<string>& w, string t, int st) {
        int ans = w.size();
        int n = w.size();
        for (int i = 0; i < n; i++) {
            if (w[i] == t) {
                int dist = abs(i - st);
                ans = min(ans, min(dist, n - dist));
            }
        }
        if(ans < n) return ans;
        else return -1;
    }
};