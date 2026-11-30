#include <iostream>
#include <set>

int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);
    int count;
    if (!(std::cin >> count)) return 0;
    std::multiset<int> tops;
    for (int i = 0; i < count; ++i) {
        int cube;
        std::cin >> cube;
        const auto tower = tops.upper_bound(cube);
        if (tower != tops.end()) tops.erase(tower);
        tops.insert(cube);
    }
    std::cout << tops.size() << '\n';
    return 0;
}
