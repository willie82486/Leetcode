class Solution {
public:
    int removeElement(vector<int>& nums, int val) {
        int size = nums.size();
        int idx = 0;
        while(idx < size){
            if(nums[idx] == val){
                nums[idx] = nums[size - 1];
                size--;
            }
            else{
                idx++;
            }
        }
        return size;
    }
};