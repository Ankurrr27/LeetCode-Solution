class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int n = prices.size();
        int ans = 0;
        int j = 0;
        int smallest = prices[j];
        for(int i=0;i<n;i++){
            
            int profit = prices[i]-smallest;
            ans = max(ans,profit);
            smallest = min(smallest,prices[i]);
        }
        return ans ;
    }
};