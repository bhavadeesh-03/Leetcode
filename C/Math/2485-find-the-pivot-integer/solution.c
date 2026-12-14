int pivotInteger(int n) {
   for(int i = 1;i <= n;i++) {
      int s = 0,su = 0;
      for(int j = 1;j <= i;j++) {
        s += j;
      }
      for(int k = i;k <= n;k++) {
        su += k;
      }
      if(s == su) return i;
   }
   return -1;
}