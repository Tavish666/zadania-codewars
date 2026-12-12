// https://www.codewars.com/kata/529eef7a9194e0cbc1000255

#include <string>
#include <algorithm>
#include <cctype>

bool isAnagram(std::string test, std::string original) {
    if (test.size() != original.size()) return false;

    for (size_t i = 0; i < test.size(); i++) {
        test[i] = std::tolower(test[i]);
        original[i] = std::tolower(original[i]);
    }

    std::sort(test.begin(), test.end());
    std::sort(original.begin(), original.end());

    return test == original;
}