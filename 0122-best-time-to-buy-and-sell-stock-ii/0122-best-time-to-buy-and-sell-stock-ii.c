int maxProfit(int* prices, int pricesSize) {
    int minPrice = prices[0];
    int accumProfit = 0;
    int profit = 0;
    for(int i = 1; i < pricesSize; i++){
        if(prices[i] - minPrice <= profit){
            accumProfit += profit;
            profit = 0;
            minPrice = prices[i];
        }
        else{
            int curProfit = prices[i] - minPrice;
            if(curProfit > profit){
                profit = curProfit;
            }
        }
    }
    if(profit != 0) accumProfit += profit;
    return accumProfit;
}