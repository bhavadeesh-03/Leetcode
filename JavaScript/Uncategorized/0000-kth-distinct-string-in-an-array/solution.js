        map<string,int> mp;
        for(string i : arr) mp[i]++;
        for(string i : arr) {
            if(mp[i] == 1) {
                c++;
                if(c == k) {
                    return i;
                }
            }
        }
        return "";
        int c = 0;
    string kthDistinct(vector<string>& arr, int k) {
