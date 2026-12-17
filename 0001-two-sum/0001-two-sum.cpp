class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        int n=nums.size();
        unordered_map<int,int> mpp;
        int complement=0;
        for(int i=0;i<n;i++){
            complement=target-nums[i];
            if(mpp.count(complement)){
                return {mpp[complement],i};
            }
            mpp[nums[i]]=i;
        }
        return {};
    }
};