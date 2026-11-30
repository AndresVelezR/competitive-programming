#include <algorithm>
#include <vector>

// Time: O(n). Extra space: O(1).
class Solution {
public:
    int maxProfit(std::vector<int>& prices) {
        if (prices.empty()) return 0;
        int minimum = prices.front();
        int profit = 0;
        for (int price : prices) {
            minimum = std::min(minimum, price);
            profit = std::max(profit, price - minimum);
        }
        return profit;
    }
};
