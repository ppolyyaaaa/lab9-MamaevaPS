#include <iostream>
#include <string>
#include <map>
#include <sstream>
#include <algorithm>
#include <cctype>

int main() {
    std::string text = "Python это круто. Python прост. Python мощен!";

    // Убираем пунктуацию
    text.erase(std::remove_if(text.begin(), text.end(),
        [](unsigned char c) { return std::ispunct(c); }), text.end());

    // Приводим к нижнему регистру
    std::transform(text.begin(), text.end(), text.begin(),
        [](unsigned char c) { return std::tolower(c); });

    // Подсчет частоты слов
    std::map<std::string, int> wordFreq;
    std::istringstream iss(text);
    std::string word;

    while (iss >> word) {
        wordFreq[word]++;
    }

    // Поиск максимума
    std::string mostCommon;
    int maxCount = 0;
    for (const auto& pair : wordFreq) {
        const std::string& w = pair.first;
        int count = pair.second;
        if (count > maxCount) {
            maxCount = count;
            mostCommon = w;
        }
    }

    std::cout << "Most common: " << mostCommon << " (" << maxCount << ")\n";
    return 0;
}