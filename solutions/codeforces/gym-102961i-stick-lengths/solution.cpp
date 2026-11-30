#include <algorithm>
#include <cstdlib>
#include <iostream>
#include <vector>

int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);
    int count;
    if (!(std::cin >> count) || count <= 0) return 0;
    std::vector<long long> lengths(count);
    for (auto& length : lengths) std::cin >> length;
    std::sort(lengths.begin(), lengths.end());
    const long long median = lengths[lengths.size() / 2];
    long long cost = 0;
    for (long long length : lengths) cost += std::abs(length - median);
    std::cout << cost << '\n';
    return 0;
}
