class Solution {
public:
    int missingMultiple(vector<int>& a, int k) {
        vector<int> s; 
        sort(a.begin(),a.end());
        for(int i : a) {
            if(i % k == 0) {
                if(!binary_search(s.begin(),s.end(),i/k)) {
                    s.push_back(i / k);
                }
            }
        }
        // for(int i : s) cout << i << ' ';
        // cout << '\n';
        sort(s.begin(),s.end());
        for(int i = 0;i < s.size();i++) {
            if(s[i] != i + 1) return (i + 1) * k; 
        }
        return (s.size() + 1) * k;
    }
};