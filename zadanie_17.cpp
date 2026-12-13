// https://www.codewars.com/kata/5356ad2cbb858025d800111d/train/cpp
#include <vector>
#include <string>
#include <cctype>

std::vector<std::string> capMe(std::vector<std::string> strings) {
    for (std::string& s : strings) {
        if (s.empty()) continue;
        
        s[0] = std::toupper(static_cast<unsigned char>(s[0]));
        
        for (size_t i = 1; i < s.size(); ++i) {
            s[i] = std::tolower(static_cast<unsigned char>(s[i]));
        }
    }
    return strings;
}