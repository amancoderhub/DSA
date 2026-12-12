class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int n = prices.size();
        int ans = 0;
        int left = 0;
        int right = 1;
        while(right < n){
           if(prices[left]<prices[right]){
               int profit = prices[right]-prices[left];
               ans = max(ans, profit);
           }else{
            left = right;
           }
           right++;
        }
        return ans;
    }
};