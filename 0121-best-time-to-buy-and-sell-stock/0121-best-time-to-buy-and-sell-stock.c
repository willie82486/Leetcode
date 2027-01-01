int maxProfit(int* prices, int pricesSize) {
    if(pricesSize <= 1) return 0;
    int maxprofit = 0;
    int minPrice = INT_MAX;
    for(int i = 0; i < pricesSize; i++){
        if(prices[i] < minPrice) minPrice = prices[i];
        int profit = prices[i] - minPrice;
        if(profit > maxprofit) maxprofit = profit;
    }
    return maxprofit;
}