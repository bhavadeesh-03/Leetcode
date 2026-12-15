class Solution {
public:
    vector<int> scoreValidator(vector<string>& a) {
        vector<int> v(2);
        int s = 0,c = 0;
        for(int i = 0;i < a.size();i++) {
            if(a[i] == "NB" || a[i] == "WD") s += 1;
            else if(a[i] == "W") c += 1;
            else s += stoi(a[i]);
            if(c == 10) break;
        }
        v[0] = s;
        v[1] = c;
        return v;
    }
};