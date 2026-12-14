class Solution {
public:
    int evalRPN(vector<string>& a) {
        stack<int> s;
        for(int i = 0;i < a.size();i++) {
            if(a[i] != "+" && a[i] != "-" && a[i] != "*" && a[i] != "/") s.push(stoi(a[i]));
            else {
                int res;
                int n1 = s.top();
                s.pop();
                int n2 = s.top();
                s.pop();
                if(a[i] == "+") {
                    res = n1 + n2;
                }
                if(a[i] == "-") {
                    res = n2 - n1;
                }
                if(a[i] == "*") {
                    res = n1 * n2;
                }
                if(a[i] == "/") {
                    res = n2 / n1;
                }
                s.push(res);
            }
        }
        return s.top();
    }
};