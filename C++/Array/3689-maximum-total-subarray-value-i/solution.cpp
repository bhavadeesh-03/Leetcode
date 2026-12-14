class Solution {
public:
    long long maxTotalValue(vector<int>& n, int k) {
        long p = *max_element(n.begin(),n.end()) - *min_element(n.begin(),n.end());
        long long ll = p * k;
       return ll;
    }
};