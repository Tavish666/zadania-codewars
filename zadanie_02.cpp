#include <vector>

int arrayPlusArray(std::vector<int> a, std::vector<int> b) {
    int total = 0;
    for( int i : a ) total += i;
    for( int i : b ) total += i;
    return total;
}
