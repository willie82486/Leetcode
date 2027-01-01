int gcd(int a, int b){
    while(b != 0){
        int tmp = a % b;
        a = b;
        b = tmp;
    }
    return a;
}

int lcm(int a, int b){
    return a / gcd(a, b) * b;
}

void rotate(int* nums, int numsSize, int k) {
    if(k == 0 || numsSize == 0) return;
    k %= numsSize;
    if(k == 0) return;
    
    int iter = numsSize;
    int loopCnt = numsSize;
    if(gcd(numsSize, k) != 1) loopCnt = lcm(numsSize, k) / k;
    int i = 1;
    int idx1 = 0, idx2;
    int curVal = nums[0];
    int nextVal;
    while(iter--){
        idx2 = (idx1 + k) % numsSize;
        if(i == loopCnt){
            nums[idx2] = curVal;
            ++idx2;
            idx2 %= numsSize;
            curVal = nums[idx2];
            i = 0;
        }
        else{
            nextVal = nums[idx2];            
            nums[idx2] = curVal;
            curVal = nextVal;
        }
        idx1 = idx2;
        i++;
    }
    return;
}