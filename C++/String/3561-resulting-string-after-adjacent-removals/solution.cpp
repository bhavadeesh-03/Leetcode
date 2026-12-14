class Solution {
public:
    string resultingString(string s) {
        if(s.size() == 0) return "";
        stack<char> st;
        st.push(s[0]);
        char ch1,ch2;
        for(int i = 1;i < s.length();i++) {
            if(!st.empty()) ch1 = st.top();
            ch2 = s[i];
            if(!st.empty() && abs(ch1 - ch2) == 1 || abs(ch1 - ch2) == 25) {
                st.pop();
            }
            else st.push(ch2);
        }
        string r;
        while(!st.empty()) {
            r += st.top();
            st.pop();
        }
        reverse(r.begin(),r.end());
        return r;
    }
};