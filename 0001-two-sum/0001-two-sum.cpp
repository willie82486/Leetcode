class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        int n = nums.size();
        int one=0, two=n-1;

        vector<pair<int, int>> pr;

        for(int i=0; i<nums.size(); i++){
            pr.push_back({nums[i], i});
        }

        sort(pr.begin(), pr.end());

        while(one<two){
            int sum = pr[one].first + pr[two].first;
            if(sum == target){
                return {pr[one].second,pr[two].second};
            }

            else if(sum < target) one++;
            else two--;
        }
        
        return {};

    }
};