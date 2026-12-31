int cmpf(const void* a, const void* b){
    int x = *(int*)a, y = *(int*)b;
    return (x > y) - (x < y);
}

int majorityElement(int* nums, int numsSize) {
    qsort(nums, numsSize, sizeof(int), cmpf);
    return nums[numsSize / 2];
}