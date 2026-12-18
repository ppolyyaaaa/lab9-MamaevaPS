#include <iostream>
#include <unordered_set>
#include <sstream>
#include <string>
#include <algorithm>
#include <cctype>

int main() {
    std::string t1 = "Python is great and Python is fast";
    std::string t2 = "Python is fast and powerful";

    auto toSet = [](std::string s) {
        for (char& c : s) c = std::tolower(static_cast<unsigned char>(c));
        std::unordered_set<std::string> result;
        std::istringstream iss(s);
        std::string w;
        while (iss >> w) result.insert(w);
        return result;
    };

    auto s1 = toSet(t1);
    auto s2 = toSet(t2);

    std::cout << "Common words: ";
    for (const auto& w : s1) {
        if (s2.count(w)) std::cout << w << " ";
    }
    std::cout << "\n";
    return 0;
}