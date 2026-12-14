class Solution {
public:
    vector<string> buildArray(vector<int>& a, int n) {
        vector<string> s;
        for(int i = 1;i <= *max_element(a.begin(),a.end());i++) {
            if(binary_search(a.begin(),a.end(),i)) {
                s.push_back("Push");
            }
            else {
                s.push_back("Push");
                s.push_back("Pop");
            }
        }
        return s;
    }
};