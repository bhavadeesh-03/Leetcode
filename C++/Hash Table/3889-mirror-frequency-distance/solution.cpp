class Solution {
public:
    int mirrorFrequency(string s) {
        map<char, int> mpp;
        for(char i : s) {
            mpp[i]++;
        }
        int ans = 0;
        for(auto i : mpp) {
            if(i.first >= 'a' &&  i.first <= 'z') {
                if (mpp.find(char(('z' - i.first) + 'a')) != mpp.end()) {
                    auto m = mpp.find(char(('z' - i.first) + 'a'));
                    ans += abs(i.second - m->second);
                    mpp[i.first] = 0;
                    mpp[m->first] = 0;
                }
                else {
                    ans += i.second;
                }
            }
            else {
                if(mpp.find(char(('9' - i.first) + '0')) != mpp.end()) {
                    auto m = mpp.find(char(('9' - i.first) + '0'));
                    ans += abs(i.second - m->second);
                    mpp[i.first] = 0;
                    mpp[m->first] = 0;
                }
                else ans += i.second;
            }
        }
        return ans;
    }
};