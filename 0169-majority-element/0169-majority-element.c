int majorityElement(int* nums, int numsSize) {
    int cnt  = 0;
    int candidate = 0;
    for(int i = 0; i < numsSize; i++){
        if(!cnt){
            candidate = nums[i];
        }
        cnt += (nums[i] == candidate) ? 1 : -1;
    }

    return candidate;
}