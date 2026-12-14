class Solution {
public:
    int countSpecialIntegers(vector<int>& a) {
        int c = 0;
        map<int,int> mp;
        for(int i : a) mp[i]++;
        for(int i = 0;i < a.size();i++) {
            for(int j = i + 1;j < a.size();j++) {
                for(int k = j + 1;k < a.size();k++) {
                    if(a[i] == a[j] && a[i] == a[k] && j - i == k - j && mp[a[i]] == 3) {
                        c++;
                    }
                }
            }
        }
        return c;
    }
};