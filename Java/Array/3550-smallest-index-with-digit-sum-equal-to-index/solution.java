class Solution {
    static int SumDigit(int n) {
        int s = 0;
        while(n > 0) {
            int m = n % 10;
            s += m;
            n /= 10;
        } 
        return s;
    }
    public int smallestIndex(int[] nums) {
        for (int i = 0;i < nums.length;i++) {
            if(SumDigit(nums[i]) == i) return i;
        }
        return -1;
    }
}