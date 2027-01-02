bool canJump(int* nums, int numsSize) {
    if(numsSize == 1) return true;
    for(int i = numsSize - 2; i >= 0; i--){
        if(i + nums[i] >= numsSize - 1){
            nums[i] = 1;
        }
        else{
            bool canJumpFlag = false;
            for(int j = i + 1; j <= i + nums[i]; j++){
                if(nums[j] == 1){
                    canJumpFlag = true;
                    break;
                }
            }
            if(canJumpFlag) nums[i] = 1;
            else nums[i] = 0;
        }

    }
    if(nums[0] == 1) return true;
    return false;
}