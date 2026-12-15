class Solution {
public:
    struct VectorHash {
        size_t operator()(const vector<int>& v) const {
            size_t hash = 0;
            for (int x : v) {
                hash ^= hash * 31 + x;
            }
            return hash;
        }
    };
    int countDistinct(vector<int>& a, int k, int l) {
        int c,ans = 0;
        vector<int> v;
        unordered_set<vector<int>,VectorHash> s;
        for(int i = 0;i < a.size();i++) {
            v.clear(),c = 0;
            for(int j = i;j < a.size();j++) {
                v.push_back(a[j]);
                if(a[j] % l == 0) c++;
                if(c <= k) {
                    s.insert(v);
                }
            }
        }
        return s.size();
    }
};