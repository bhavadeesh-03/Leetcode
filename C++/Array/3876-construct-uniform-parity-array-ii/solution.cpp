class Solution {
public:
    bool uniformArray(vector<int>& a) {
        int mini = *min_element(a.begin(), a.end());
        int c = 0,cn = 0;
        int e;
        if(mini % 2 != 0) {
            e = 1;
        }
        else e = 0;
        for(int i = 0;i < a.size();i++) {
            if(a[i] % 2 != 0) {
                c++;
            }
            else cn++;
        }
        if(e == 1 && c == a.size()) {
            return 1;
        }
        else if(e == 0 && cn == a.size()) {
            return 1;
        }
        else {
            if(e == 1) return 1;
            else return 0;
        }
    }
};