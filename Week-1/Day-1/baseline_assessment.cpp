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
    return limit / divisor;
}

int main() {
    std::vector<int> sample = {10, 25, 30, 45, 50};
    int evenSum = sumEvenIndices(sample);
    int divCount = countDivisibleBy(100, 7);

    assert(evenSum == 90);
    assert(divCount == 14);

    std::cout << "Day 1 Baseline Assessment\n";
    std::cout << "Sum of even indices: " << evenSum << "\n";
    std::cout << "Count 1..100 divisible by 7: " << divCount << "\n";
    return 0;
}
