class Solution {
public:
    int minDeletion(string s, int k) {
        int ans = 0;
        map<char,int> mp;
        for(char i : s) mp[i]++;
        int req = mp.size() - k;
       // cout << req << '\n';
        if(req > 0) {
            vector<int> v;
            for(auto i : mp) {
                v.push_back(i.second);
            }
            sort(v.begin(),v.end());
            for(int i : v) {
                if(req > 0) {
                    ans += i;
                    req--;
                }
            }
        }
        return ans;
    }
};