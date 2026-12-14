class Solution {
public:
    int minCostToMoveChips(vector<int>& a) {
        int c = 0,cn = 0;
        for(int i : a) {
            if(i % 2 == 0) {
                c++;
            }
            else cn++;
        }
        return min({c, cn});
    }
};