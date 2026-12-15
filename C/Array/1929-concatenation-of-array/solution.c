/**
 * Note: The returned array must be malloced, assume caller calls free().
 */
int* getConcatenation(int* n, int ns, int* rs) {
     *rs = ns * 2;
    int* r =(int*)malloc(*rs * sizeof(int));
    for (int i = 0;i < ns;i++) {
        r[i] = n[i];
        r[i+ns] = n[i];
    }
    return r;
}