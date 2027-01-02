bool canJump(int* nums, int numsSize) {
    if(numsSize == 1) return true;
    int lastCanJumpPosition = numsSize - 1;
    for(int i = numsSize - 2; i >= 0; i--){
        if(i + nums[i] >= lastCanJumpPosition){
            nums[i] = 1;
            lastCanJumpPosition = i;
        }
        else{
            nums[i] = 0;
        }
    }
    if(nums[0] == 1) return true;
    return false;
}