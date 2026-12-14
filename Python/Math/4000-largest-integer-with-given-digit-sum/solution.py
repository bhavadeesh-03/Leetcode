class Solution:
    def fun(self,n):
        if n == 0:
            return 0
        s = 0
        while n > 0:
            m = n % 10
            s += m
            n //= 10
        return s
    def largestInteger(self, n: int, s: int) -> int:
        # if n == 1 and s == n:
        #     return n
        for i in range(10 ** n - 1, -1, -1):
            if self.fun(i) == s:
                return i
        return -1
        