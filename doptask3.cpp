#include <iostream>
#include <vector>

std::vector<std::vector<int>> batch(const std::vector<int>& data, size_t size) {
    std::vector<std::vector<int>> result;
    for (size_t i = 0; i < data.size(); i += size) {
        size_t end = std::min(i + size, data.size());
        result.emplace_back(data.begin() + i, data.begin() + end);
    }
    return result;
}

int main() {
    std::vector<int> data = {1, 2, 3, 4, 5, 6, 7};
    auto batches = batch(data, 3);
    for (const auto& b : batches) {
        for (int x : b) std::cout << x << " ";
        std::cout << "\n";
    }
    return 0;
}