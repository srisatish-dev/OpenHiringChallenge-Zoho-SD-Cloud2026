#include <iostream>

int main() {
    int sample[5] = {10, 25, 30, 45, 50};
    int evenIndexSum = 0;
    for (int i = 0; i < 5; i += 2) {
        evenIndexSum += sample[i];
    }

    int divCount = 0;
    for (int i = 1; i <= 100; ++i) {
        if (i % 7 == 0) {
            divCount++;
        }
    }

    std::cout << "Day 1 Baseline Assessment\n";
    std::cout << "Sum of even indices: " << evenIndexSum << "\n";
    std::cout << "Count 1..100 divisible by 7: " << divCount << "\n";
    return 0;
}
