// https://www.codewars.com/kata/5583090cbe83f4fd8c000051
#include <vector>

std::vector<int> digitize(unsigned long n) {
    std::vector<int> result;
    
   
    if (n == 0) {
        return {0};
    }
    
    while (n > 0) {
        result.push_back(n % 10); 
        n /= 10;                  
    }
    
    return result;
}
