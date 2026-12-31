class Solution {
public:
    int removeDuplicates(vector<int>& nums) {
        int curVal = -101;
        int k = 0;
        for(int i = 0; i < nums.size(); i++){
            if(nums[i] != curVal){
                nums[k] = nums[i];
                curVal = nums[i];
                k++;
            }
        }
        return k;
    }
};