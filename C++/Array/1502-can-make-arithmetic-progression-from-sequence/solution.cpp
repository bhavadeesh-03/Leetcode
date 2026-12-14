class Solution {
public:
    bool canMakeArithmeticProgression(vector<int>& a) {
          if(a.size() == 2) return 1;
        sort(a.begin(),a.end());
        for(int i = 0;i < a.size() - 2;i++) {
            if(a[i + 1] - a[i] != a[i + 2] - a[i + 1]) return 0;
        }
        return 1;
    }
};