class Solution {
public:
    bool isP(int n) {
        if(n == 1) return 0;
        for(int i = 2;i <= sqrt(n);i++) {
            if(n % i == 0) return 0;
        } 
        return 1;
    }
    int minOperations(vector<int>& a) {
        int c = 0;
        for(int i = 1;i < a.size();i += 2) {
            if(isP(a[i])) {
                if(a[i] == 2) {
                    c += 2;
                }
                else c += 1;
            }
        }
        for(int i = 0;i < a.size();i += 2) {
            if(!isP(a[i])) {
                if(a[i] == 1) {
                    c += 1;
                }
                else if(a[i] % 2 == 0) {
                    a[i] += 1;
                    if(isP(a[i])) {
                        c += 1;
                    }
                    else {
                        while(!isP(a[i])) {
                            a[i] += 2;
                            c += 2;
                        }
                        c += 1;
                    }
                }
                else if(a[i] % 2 != 0) {
                    while(!isP(a[i])) {
                        a[i] += 2;
                        c += 2;
                    }
                }
            }
        }
        return c;
    }
};