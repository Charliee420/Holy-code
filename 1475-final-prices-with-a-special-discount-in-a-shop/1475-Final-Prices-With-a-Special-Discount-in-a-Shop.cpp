class Solution {
public:
    vector<int> finalPrices(vector<int>& prices) {
        vector<int> ans = prices; // assume no discounts at first
        stack<int> st;            // stores indices of items waiting for a discount

        for (int i = 0; i < prices.size(); i++) {
            // While the stack has items AND current price is a valid discount for the top item
            while (!st.empty() && prices[st.top()] >= prices[i]) {
                int idx = st.top();
                st.pop();
                ans[idx] -= prices[i]; // apply discount to that earlier item
            }
            st.push(i); // current item now waits for its own future discount
        }

        return ans;
    }
};
