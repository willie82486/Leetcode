class Solution {
public:
    int maxProfit(vector<int>& prices) {
        if(prices.empty()) return 0;
        int maxPro = 0;
        int minNum = INT_MAX;
        int size = prices.size();
        for(int i = 0; i < size; i++){
            minNum = min(prices[i], minNum);
            if(prices[i] - minNum > 0){
                maxPro = max(maxPro, prices[i] - minNum);
            }
        }
        
        return maxPro;
    }
};