const int maxi = 1000000;
bool prime[maxi + 1];
class Solution {
public:
    vector<int> seive(int n) {
        vector<int> ans;
        for(int i = 0;i <= n;i++) prime[i] = true;
        prime[0] = prime[1] = false;
        for(int i = 2;i * i <= n;i++) {
            if(prime[i]) {
                for(int j = i * i;j <= n;j += i) {
                    prime[j] = false;
                }
            }
        }
        for(int i = 0;i <= n;i++) {
          // cout << prime[i] << ' ';
            if(prime[i]) {
                ans.push_back(i);
            }
        }
        return ans;
    }
    vector<int> maxPrimes(int n, int s) {
        vector<int> ans = seive(n);
        //for(int i : ans) cout << i << ' ';
        vector<int> v;
        int ans1 = 0;
        for(int i = 0;i < ans.size();i++) {
            ans1 += ans[i];
            if(ans1 <= s) {
                v.push_back(ans[i]);
            }
            else break;
        }
        return v;
    }
};