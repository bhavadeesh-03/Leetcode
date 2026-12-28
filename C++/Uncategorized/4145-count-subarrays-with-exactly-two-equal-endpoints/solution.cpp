class Solution {
public:
    int countSubarrays(vector<int>& a) {
        int c = 0;
        unordered_map<int,int> mp;
        for(int i : a) mp[i]++;
        for(auto i : mp) {
            if(i.second >= 2) {
                c += i.second - 1;
            }
        }
        return c;
    }
};