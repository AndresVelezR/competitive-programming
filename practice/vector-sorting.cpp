#include <algorithm>
#include <iostream>
#include <vector>

int main() {
    std::vector<std::vector<int>> values = {{1, 4}, {0, 4}};
    values.resize(4, {2, 2});
    std::sort(values.begin(), values.end());
    for (const auto& value : values) {
        std::cout << value[0] << ", " << value[1] << '\n';
    }
}
