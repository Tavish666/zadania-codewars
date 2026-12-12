// https://www.codewars.com/kata/576b93db1129fcf2200001e6
#include <vector>
#include <algorithm>
#include <numeric>

int sum(std::vector<int> numbers) {
    if (numbers.size() <= 2) {
        return 0;
    }
    int total = std::accumulate(numbers.begin(), numbers.end(), 0);
    int min_val = *std::min_element(numbers.begin(), numbers.end());
    int max_val = *std::max_element(numbers.begin(), numbers.end());
    return total - min_val - max_val;
}
