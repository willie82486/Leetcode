class Solution {
public:
    int removeDuplicates(vector<int>& nums) {
        if (nums.size() <= 2){
            return nums.size();
        }
        int k = 0;
        int dupCnt = 0;
        int curVal = -10001;
        for(int i = 0; i < nums.size(); i++){
            if(nums[i] != curVal){
                nums[k] = nums[i];
                curVal = nums[i];
                dupCnt = 1;
                k++;
            }
            else if(nums[i] == curVal && dupCnt < 2){
                nums[k] = nums[i];
                k++;
                dupCnt++;
            }

        }
        return k;
    }
};