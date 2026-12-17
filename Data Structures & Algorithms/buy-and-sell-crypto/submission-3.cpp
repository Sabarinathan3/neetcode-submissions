class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int n = prices.size();
        int result = 0;

        for(int i = 0; i < n; i++){

            for(int j = i+1; j < n; j++){

                if(prices[i]<prices[j]){
                    int ans = prices[j] - prices[i];
                    result = max(ans,result);
                }
            }
        }
        return result;
    }
};
