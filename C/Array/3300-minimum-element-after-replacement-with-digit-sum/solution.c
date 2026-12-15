int minElement(int* a, int n) {
    int h = a[0];
    for (int i = 0;i < n;i++) {
        int m = a[i], s = 0;
        while(m != 0) {
            int d = m % 10;
            s += d;
            m /= 10;
        }
        a[i] = s;
        if(a[i] < h) h = a[i];
    }
    return h;
}