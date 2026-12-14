class Solution {
public:
    int countConsistent(vector<int>& a) {
        int c = 0;
        for(int i = 0;i < a.size();i++) {
            for(int j = i;j < a.size();j++) {
              //  cout << i << ' ' << j << '\n';
                int mini = INT_MAX, l = a[i];
                for(int k = i;k <= j;k++) {
                    mini = min(mini, a[k]);
                    l &= a[k];
                }
              //  cout << mini << ' ' << l << '\n';
                if(mini == l) c++; 
            }
        }
        return c;
    }
};