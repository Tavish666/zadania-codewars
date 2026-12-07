#include <vector>
#include <iostream>

std::vector<int> countPositivesSumNegatives(std::vector<int> input) {
    if (input.empty()) {
        return {};
    }

    int positiveCount = 0;
    int negativeSum = 0;

    for (int num : input) {
        if (num > 0) {
            positiveCount++;
        } else if (num < 0) {
            negativeSum += num;
        }
    }

    return {positiveCount, negativeSum};
}

int main() {
    std::vector<int> input = {1, 2, 3, 4, 5, 6, 7, 8, 9, 10, -11, -12, -13, -14, -15};
    std::vector<int> result = countPositivesSumNegatives(input);

    if (!result.empty()) {
        std::cout << "[" << result[0] << ", " << result[1] << "]\n"; // Output: [10, -65]
    } else {
        std::cout << "[]\n";
    }

    return 0;
}