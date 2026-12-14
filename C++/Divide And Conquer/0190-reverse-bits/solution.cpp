class Solution {
public:
    int reverseBits(int n) {
        string res;
        while(n > 0) {
            res.push_back(n % 2 + '0');
            n /= 2;
        }
        int k = 32 -  res.size();
        for(int i = 0;i < k;i++) res.push_back('0');
        //for(char i : res) cout << i << ' ';
        int decimal = stoi(res, 0 , 2);
        return decimal;
    }
};