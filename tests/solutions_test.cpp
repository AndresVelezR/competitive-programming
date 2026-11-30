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

#include <sstream>
#include "../algorithms/recursion/recursion.hpp"
#define Solution SearchSolution
#include "../solutions/leetcode/0704-binary-search/solution.cpp"
#undef Solution
#define Solution PalindromeSolution
#include "../solutions/leetcode/0125-valid-palindrome/solution.cpp"
#undef Solution
#define Solution ReverseSolution
#include "../solutions/leetcode/0344-reverse-string/solution.cpp"
#undef Solution
#define Solution SortSolution
#include "../solutions/leetcode/0912-sort-an-array/solution.cpp"
#undef Solution
#define main gamingForcesMain
#include "../solutions/codeforces/1792a-gamingforces/solution.cpp"
#undef main
#define main stickLengthsMain
#include "../solutions/codeforces/gym-102961i-stick-lengths/solution.cpp"
#undef main
#define main towersMain
#include "../solutions/codeforces/gym-102961n-towers/solution.cpp"
#undef main
#define main scarecrowMain
#include "../solutions/uva/12405-scarecrow/solution.cpp"
#undef main

int checks = 0;
template <typename T>
void expectEqual(const T& actual, const T& expected, const char* label) {
    ++checks;
    if (actual != expected) {
        std::cerr << "FAIL: " << label << '\n';
        std::exit(EXIT_FAILURE);
    }
}

void expectProgram(int (*program)(), const std::string& input,
                   const std::string& expected, const char* label) {
    std::istringstream source(input);
    std::ostringstream destination;
    auto* originalInput = std::cin.rdbuf(source.rdbuf());
    auto* originalOutput = std::cout.rdbuf(destination.rdbuf());
    std::cin.clear();
    const int status = program();
    std::cin.rdbuf(originalInput);
    std::cout.rdbuf(originalOutput);
    std::cin.clear();
    if (status != 0) {
        std::cerr << "FAIL: nonzero exit for " << label << '\n';
        std::exit(EXIT_FAILURE);
    }
    expectEqual(destination.str(), expected, label);
}

int main() {
    // Configure streams before redirecting them for judge input/output tests.
    std::ios::sync_with_stdio(false);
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
    SearchSolution search;
    std::vector<int> sorted = {-1, 0, 3, 5, 9, 12};
    for (const auto& item : std::vector<std::pair<int, int>>{
        {-1, 0}, {12, 5}, {9, 4}, {2, -1}, {-9, -1}, {20, -1}}) {
        expectEqual(search.search(sorted, item.first), item.second, "iterative binary search");
        expectEqual(training::binarySearch(sorted, 0, 5, item.first), item.second,
                    "recursive binary search");
    }
    std::vector<int> empty;
    expectEqual(search.search(empty, 1), -1, "empty binary search");
    expectEqual(training::binarySearch(empty, 0, -1, 1), -1, "empty recursive search");
    PalindromeSolution palindrome;
    for (const auto& item : std::vector<std::pair<std::string, bool>>{
        {"A man, a plan, a canal: Panama", true}, {"race a car", false},
        {"", true}, {"., ", true}, {"0P", false}, {"a", true}, {"ab_a", true}}) {
        expectEqual(palindrome.isPalindrome(item.first), item.second, "valid palindrome");
    }
    ReverseSolution reverse;
    for (const auto& input : std::vector<std::string>{"", "a", "ab", "hello", "Hannah"}) {
        std::vector<char> actual(input.begin(), input.end());
        std::vector<char> expected(input.rbegin(), input.rend());
        reverse.reverseString(actual);
        expectEqual(actual, expected, "reverse string");
    }
    SortSolution sorter;
    for (auto input : std::vector<std::vector<int>>{
        {}, {1}, {5, 2, 3, 1}, {5, 1, 1, 2, 0, 0}, {-3, 2, -5, 0},
        {1, 2, 3}, {3, 2, 1}, {INT_MAX, INT_MIN, 0}}) {
        auto expected = input;
        std::sort(expected.begin(), expected.end());
        expectEqual(sorter.sortArray(input), expected, "merge sort");
    }
    expectEqual(training::decimalToBinary(0), std::string("0"), "binary zero");
    expectEqual(training::decimalToBinary(1), std::string("1"), "binary one");
    expectEqual(training::decimalToBinary(233), std::string("11101001"), "binary 233");
    expectEqual(training::decimalToBinary(8), std::string("1000"), "binary power of two");
    expectEqual(training::sumOfNaturalNumbers(0), 0ULL, "sum zero");
    expectEqual(training::sumOfNaturalNumbers(1), 1ULL, "sum one");
    expectEqual(training::sumOfNaturalNumbers(100), 5050ULL, "sum 100");
    expectProgram(gamingForcesMain, "5\n1\n1\n4\n1 1 1 1\n3\n2 3 4\n5\n1 1 1 2 3\n1\n100\n",
                  "1\n2\n3\n4\n1\n", "gaming forces mixed cases");
    expectProgram(stickLengthsMain, "5\n2 3 1 5 2\n", "5\n", "stick lengths median");
    expectProgram(stickLengthsMain, "4\n1 1 1000000000 1000000000\n", "1999999998\n", "stick lengths even median");
    expectProgram(stickLengthsMain, "6\n1 1 1 1000000000 1000000000 1000000000\n", "2999999997\n", "stick lengths 64-bit cost");
    expectProgram(stickLengthsMain, "1\n42\n", "0\n", "single stick");
    expectProgram(towersMain, "5\n3 8 2 1 5\n", "2\n", "towers mixed");
    expectProgram(towersMain, "4\n4 3 2 1\n", "1\n", "decreasing towers");
    expectProgram(towersMain, "4\n1 2 3 4\n", "4\n", "increasing towers");
    expectProgram(towersMain, "3\n2 2 2\n", "3\n", "equal towers");
    expectProgram(scarecrowMain, "6\n1\n.\n1\n#\n3\n...\n4\n....\n5\n#####\n5\n.#.#.\n",
                  "Case 1: 1\nCase 2: 0\nCase 3: 1\nCase 4: 2\nCase 5: 0\nCase 6: 2\n", "scarecrow field boundaries");
    std::cout << "Passed " << checks << " regression cases.\n";
}
