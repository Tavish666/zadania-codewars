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

