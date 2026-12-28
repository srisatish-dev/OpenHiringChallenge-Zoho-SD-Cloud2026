// Day 1: Baseline Assessment in Programming and Logic (C++17)
#include <cassert>
#include <iostream>
#include <vector>

int sumEvenIndices(const std::vector<int>& nums) {
    int total = 0;
    for (std::size_t i = 0; i < nums.size(); i += 2) {
        total += nums[i];
    }
    return total;
}

int countDivisibleBy(int limit, int divisor) {
    if (divisor <= 0 || limit < 1) {
        return 0;
    }
    return limit / divisor;
}

int main() {
    std::vector<int> sample = {10, 25, 30, 45, 50};
    int evenIdxSum = sumEvenIndices(sample);
    int divCount = countDivisibleBy(100, 7);

    assert(evenIdxSum == 90);  // 10 + 30 + 50
    assert(divCount == 14);    // 7, 14, ..., 98

    std::cout << "Day 1 Baseline Assessment (C++)\n";
    std::cout << "----------------------------------------\n";
    std::cout << "Sum of even-indexed elements: " << evenIdxSum << "\n";
    std::cout << "Count of 1..100 divisible by 7: " << divCount << "\n";
    std::cout << "All Day 1 baseline checks passed.\n";
    return 0;
}
