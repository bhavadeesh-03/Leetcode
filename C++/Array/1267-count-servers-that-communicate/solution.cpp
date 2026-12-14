class Solution {
public:
    int countServers(vector<vector<int>>& a) {
        int ans = 0;
        for(int i = 0; i < a.size(); i++) {
            for(int j = 0; j < a[i].size(); j++) {
                if(a[i][j] == 1) {
                    int c = 0;
                    for(int p = 0; p < a[i].size(); p++) {
                        if(a[i][p] == 1 && p != j) {
                            c = 1;
                            break;
                        }
                    }
                    for(int k = 0; k < a.size(); k++) {
                        if(a[k][j] == 1 && k != i) {
                            c = 1;
                            break;
                        }
                    }
                    if(c == 1) {
                        ans++;
                    }
                }
            }
        }

        return ans;
    }
};