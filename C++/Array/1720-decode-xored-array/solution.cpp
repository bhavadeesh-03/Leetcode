class Solution {
public:
    vector<int> decode(vector<int>& e, int f) {
        vector<int> ans(e.size() + 1);
        ans[0] = f;
        for(int i = 1;i < e.size() + 1;i++) {
            ans[i] = (e[i - 1] ^ ans[i - 1]); 
        }
        return ans;
    }
};