class Solution {
public:
    vector<int> rearrangeArray(vector<int>& a) {
        int c = 0;
        map<int,int> mp;
        for(int i : a) mp[i]++;
        int n = a.size();
        vector<int> ans;
        while(c < n) {
            for(auto i : mp) {
                if(i.second > 0 && c < n) {
                    ans.push_back(i.first);
                    //if(i.first == 2) cout << i.second;
                    mp[i.first] -= 1;
                    c++;
                }
            }
        }
        return ans;
    }
};