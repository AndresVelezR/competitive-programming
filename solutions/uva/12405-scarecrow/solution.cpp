#include <iostream>
#include <string>

int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);
    int cases;
    if (!(std::cin >> cases)) return 0;
    for (int number = 1; number <= cases; ++number) {
        int length;
        std::string field;
        std::cin >> length >> field;
        int count = 0;
        for (int i = 0; i < length;) {
            if (field[i] == '.') { ++count; i += 3; }
            else ++i;
        }
        std::cout << "Case " << number << ": " << count << '\n';
    }
    return 0;
}
