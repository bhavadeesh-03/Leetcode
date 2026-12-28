        int s = 0, c = 1;
        for(int i = 0;i < a.size() - 1;i++) {
            if(a[i] == a[i + 1]) c++;
            else {
        }
                s += (c * (c + 1)) / 2;
            }
                c = 1;
        if(c > 0) {
            s += (c * (c + 1)) / 2;
        }
                //cout << s << ' ';
        return s;
    long long extremumRatioSum(vector<int>& a) {
