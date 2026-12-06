class Solution {
    public int maxProfit(int[] prices) {
        int profit = 0;
        int minSoFar=Integer.MAX_VALUE;
        int maxPro= 0 ;
        for(int i = 0 ; i<prices.length ; i++){
            minSoFar=Math.min(minSoFar,prices[i]);
            profit = prices[i] - minSoFar;
            if(profit>maxPro){
                maxPro=profit;
            }
        }
        return maxPro;
    }
}
