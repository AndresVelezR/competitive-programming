#include <climits>
#include <cstdlib>
#include <iostream>
#include <string>
#include <utility>
#include <vector>

#define Solution PrefixSolution
#include "../solutions/leetcode/0014-longest-common-prefix/solution.cpp"
#undef Solution
#define Solution MergeSolution
#include "../solutions/leetcode/0056-merge-intervals/solution.cpp"
#undef Solution
#define Solution StockSolution
#include "../solutions/leetcode/0121-best-time-to-buy-and-sell-stock/solution.cpp"
#undef Solution
#define Solution RangeSolution
#include "../solutions/leetcode/0228-summary-ranges/solution.cpp"
#undef Solution
#define Solution ProductSolution
#include "../solutions/leetcode/0238-product-of-array-except-self/solution.cpp"
#undef Solution

int checks = 0;
template <typename T>
void expectEqual(const T& actual, const T& expected, const char* label) {
    ++checks;
    if (actual != expected) {
        std::cerr << "FAIL: " << label << '\n';
        std::exit(EXIT_FAILURE);
    }
}

int main() {
    PrefixSolution prefix;
    for (const auto& item : std::vector<std::pair<std::vector<std::string>, std::string>>{
        {{"flower", "flow", "flight"}, "fl"}, {{"dog", "racecar", "car"}, ""},
        {{"a", "abcdef"}, "a"}, {{"", "a"}, ""}, {{"single"}, "single"}, {{}, ""}}) {
        auto input = item.first;
        expectEqual(prefix.longestCommonPrefix(input), item.second, "longest common prefix");
    }
    MergeSolution merge;
    using Intervals = std::vector<std::vector<int>>;
    for (const auto& item : std::vector<std::pair<Intervals, Intervals>>{
        {{{1, 3}, {2, 6}, {8, 10}, {15, 18}}, {{1, 6}, {8, 10}, {15, 18}}},
        {{{4, 5}, {1, 4}, {0, 1}}, {{0, 5}}}, {{{1, 10}, {2, 3}}, {{1, 10}}},
        {{{2, 2}}, {{2, 2}}}, {{{1, 2}, {1, 2}}, {{1, 2}}}, {{}, {}}}) {
        auto input = item.first;
        expectEqual(merge.merge(input), item.second, "merge intervals");
    }
    StockSolution stock;
    for (const auto& item : std::vector<std::pair<std::vector<int>, int>>{
        {{7, 1, 5, 3, 6, 4}, 5}, {{7, 6, 4, 3, 1}, 0}, {{1, 2}, 1},
        {{2, 2}, 0}, {{3}, 0}, {{}, 0}}) {
        auto input = item.first;
        expectEqual(stock.maxProfit(input), item.second, "stock profit");
    }
    RangeSolution ranges;
    using Strings = std::vector<std::string>;
    for (const auto& item : std::vector<std::pair<std::vector<int>, Strings>>{
        {{0, 1, 2, 4, 5, 7}, {"0->2", "4->5", "7"}},
        {{0, 2, 3, 4, 6, 8, 9}, {"0", "2->4", "6", "8->9"}},
        {{INT_MIN, INT_MIN + 1, INT_MAX}, {"-2147483648->-2147483647", "2147483647"}},
        {{-2, -1, 0}, {"-2->0"}}, {{5}, {"5"}}, {{}, {}}}) {
        auto input = item.first;
        expectEqual(ranges.summaryRanges(input), item.second, "summary ranges");
    }
    ProductSolution product;
    using Numbers = std::vector<int>;
    for (const auto& item : std::vector<std::pair<Numbers, Numbers>>{
        {{1, 2, 3, 4}, {24, 12, 8, 6}}, {{-1, 1, 0, -3, 3}, {0, 0, 9, 0, 0}},
        {{0, 0, 2}, {0, 0, 0}}, {{-1, -2, -3}, {6, 3, 2}},
        {{2, 3}, {3, 2}}, {{}, {}}}) {
        auto input = item.first;
        expectEqual(product.productExceptSelf(input), item.second, "product except self");
    }
    std::cout << "Passed " << checks << " regression cases.\n";
}
