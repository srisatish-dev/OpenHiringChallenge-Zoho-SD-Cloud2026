#include <iostream>

int main() {
    int year = 2024;
    bool leap = (year % 400 == 0) || (year % 4 == 0 && year % 100 != 0);
    std::cout << "1. Is 2024 leap year: " << std::boolalpha << leap << "\n";

    std::cout << "2. Fibonacci (7 terms): ";
    int a = 0, b = 1;
    for (int i = 0; i < 7; ++i) {
        std::cout << a << " ";
        int next = a + b;
        a = b;
        b = next;
    }
    std::cout << "\n";

    int x = 48, y = 18;
    while (y != 0) {
        int temp = x % y;
        x = y;
        y = temp;
    }
    std::cout << "3. GCD of 48 and 18: " << x << "\n";

    int num = 153;
    int temp = num;
    int armSum = 0;
    while (temp > 0) {
        int d = temp % 10;
        armSum += d * d * d;
        temp /= 10;
    }
    std::cout << "4. Is 153 Armstrong: " << (armSum == num) << "\n";

    int altSum = 0;
    for (int i = 1; i <= 5; ++i) {
        if (i % 2 == 0) {
            altSum -= i;
        } else {
            altSum += i;
        }
    }
    std::cout << "5. Alternating sum (1-2+3-4+5): " << altSum << "\n";

    return 0;
}
