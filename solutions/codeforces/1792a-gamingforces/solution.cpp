#include <iostream>

int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);
    int cases;
    if (!(std::cin >> cases)) return 0;
    while (cases--) {
        int count;
        std::cin >> count;
        int ones = 0;
        for (int i = 0; i < count; ++i) {
            int health;
            std::cin >> health;
            if (health == 1) ++ones;
        }
        std::cout << count - ones / 2 << '\n';
    }
    return 0;
}
