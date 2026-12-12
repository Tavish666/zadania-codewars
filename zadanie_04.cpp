// https://www.codewars.com/kata/5a2be17aee1aaefe2a000151
#include <iostream>
#include <vector>

int main() {
    std::vector<int> arr1 = {1, 2, 3};
    std::vector<int> arr2 = {4, 5, 6};
    int total = 0;

    for (int num : arr1) {
        total += num;
    }
    for (int num : arr2) {
        total += num;
    }

    std::cout << total << std::endl;
    return 0;
}
