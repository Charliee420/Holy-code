class Solution {
public:
    vector<int> finalPrices(vector<int>& prices) {
        vector<int> ans;
        for (int i = 0; i < prices.size(); i++) {
            bool foundDiscount = false;
            for (int j = i + 1; j < prices.size(); j++) {
                if (prices[j] <= prices[i]) {
                    ans.push_back(prices[i] - prices[j]);
                    foundDiscount = true;
                    break; // stop at the very first discount
                }
            }
            if (!foundDiscount) {
                ans.push_back(prices[i]);
            }
        }
        return ans;
    }
};
