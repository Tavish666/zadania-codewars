// https://www.codewars.com/kata/59a96d71dbe3b06c0200009c/train/cpp
#include <string>

std::string generate_shape(unsigned n)
{
    std::string result;
    std::string row(n, '+'); 
    
    for (unsigned i = 0; i < n; ++i) {
        result += row;
        if (i < n - 1) { 
            result += '\n';
        }
    }
    
    return result;
}