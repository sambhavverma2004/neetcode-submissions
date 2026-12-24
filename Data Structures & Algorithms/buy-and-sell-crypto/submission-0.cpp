class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int left=0;
        int maxprofit=0;
        for(int right=1 ;right<prices.size();right++){
            if(prices[right]<prices[left]){
                left=right;
            }
            maxprofit=max(maxprofit,prices[right]-prices[left]);
         
        }return maxprofit;
        
    }
};
