class Solution {
public:
    bool isMiddleElementUnique(vector<int>& a) {
        map<int,int> mp;
        for(int i : a) mp[i]++;
        if(mp[a[a.size() / 2]] == 1){
            return 1;
        }
        else return 0;
    }
};