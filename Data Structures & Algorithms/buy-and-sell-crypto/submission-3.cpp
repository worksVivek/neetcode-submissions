class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int profit = 0 ;
        int maxPro = INT_MIN;
        int currentMin= INT_MAX;
        for(int i = 0 ; i<prices.size() ; i++){
            currentMin=min(currentMin,prices[i]);
            profit = prices[i]-currentMin;
            maxPro = max(maxPro,profit);

        }
        return maxPro;
    }
};
