

/**
 * Note: The returned array must be malloced, assume caller calls free().
 */
int* shuffle(int* nums, int n, int nu, int* rs){
    int m = 0;
    int *r = (int*)malloc(sizeof(int) * n);
    for (int i = 0;i < nu;i++) {
       r[m++] = nums[i];
       r[m++] = nums[i + nu];
    }
    *rs = m;
    return r;
}