class Solution {
public:
    int findMirrorException(vector<int>& a) {
        set<int> s;
        for(int i = 0;i < a.size();i++) {
            s.insert(a[i]);
        }
        int c = 0,h = -1;
        sort(a.begin(),a.end());
        for(auto i : s) {
            int num = i;
            int r = 0;
            while(num > 0) {
                r = (r * 10) + (num % 10);
                num /= 10;
            }
            //cout << r << ' ';
            //cout << binary_search(a.begin(),a.end(),r) << '\n';
            if(!binary_search(a.begin(),a.end(),r)) {
               // cout << r << '\n';
                c++;
                h = i;
            }
        }
        if(c == 0) return -1;
        return h;
    }
};