class Solution {
public:
    vector<vector<int>> combine(int n, int k) {
        vector<vector<int>> res;
        vector<int> comb;
        backtrack(1, comb, res, n, k);
        return res;        
    }

private:
    void backtrack(int a, std::vector<int>& comb, std::vector<std::vector<int>>& res, int n, int k) {
        if (comb.size() == k) {
            res.push_back(comb);
            return;
        }
        for (int i = a;i <= n;i++) {
            comb.push_back(i);
            backtrack(i + 1, comb, res, n, k);
            comb.pop_back();
        }
    }    
};