#include <string>
#include <cctype>

bool is_uppercase(const std::string &s) {
    for (unsigned char c : s) {
        if (std::islower(c)) {
            return false;
        }
    }
    return true;
}
