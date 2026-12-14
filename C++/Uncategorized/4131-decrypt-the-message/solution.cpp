class Solution {
public:
    string decryptMessage(string s) {
        vector<string> v;
        string r;
        for(int i = 0;i < s.length();i++) {
            if(s[i] == ' ') {
                v.push_back(r);
                r = "";
            }
            else {
                r += s[i];
            }
        }
        if(r.size() > 0) {
            v.push_back(r);
        }
        r = "";
        //cout << v[0] << '\n';
        for(int i = 0;i < v.size();i++) {
            string h;
            int mod;
            r = "";
            for(int j = v[i].length() - 1;j >= 0;j--) {
                if(v[i][j] >= 'a' && v[i][j] <= 'z') {
                    //cout << v[i][j];
                    if(int(v[i][j]) - mod < 97) {
                       // cout << int(v[i][j]) - mod + 26 << ' ';
                        h += char(int(v[i][j]) - mod + 26);
                    }
                    else {
                     //   cout << int(v[i][j]) - mod << ' ';
                        h += char(int(v[i][j]) - mod);
                    }
                }
                else {
                   // cout << v[i][j];
                    if(v[i][j] >= '0' && v[i][j] <= '9'){
                        r += v[i][j];
                       // cout << v[i][j] << ' ';
                    }
                    else {
                        if(!r.empty()) {
                            reverse(r.begin(), r.end());
                            mod = stoi(r) % 26;
                            //cout << mod << ' ';
                            r = "";
                        }
                    }
                }
            }
            reverse(h.begin(), h.end());
            v[i] = h;
        }
        r = "";
        for(int i = 0;i < v.size();i++) {
            r += v[i];
            if(i != v.size() - 1) r += ' ';
        }
        //r += v[v.size() - 1];
        return r;
    }
};