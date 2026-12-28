#include <iostream>
#include <vector>

bool isLeapYear(int year) {
    return (year % 400 == 0) || (year % 4 == 0 && year % 100 != 0);
}

std::vector<int> fibonacci(int n) {
    std::vector<int> seq;
    int a = 0, b = 1;
    for (int i = 0; i < n; ++i) {
        seq.push_back(a);
        int next = a + b;
        a = b;
        b = next;
    }
    return seq;
}

int gcd(int a, int b) {
    while (b != 0) {
        int temp = a % b;
        a = b;
        b = temp;
    }
    return a;
}

bool isArmstrong(int n) {
    int original = n;
    int sum = 0;
    while (n > 0) {
        int d = n % 10;
        sum += d * d * d;
        n /= 10;
    }
    return sum == original;
}

int alternatingSum(int n) {
    int total = 0;
    for (int i = 1; i <= n; ++i) {
        total += (i % 2 == 0) ? -i : i;
    }
    return total;
}

int main() {
    std::cout << "1. isLeapYear(2024): " << std::boolalpha << isLeapYear(2024) << "\n";
    std::cout << "2. Fibonacci(7): ";
    for (int x : fibonacci(7)) {
        std::cout << x << " ";
    }
    std::cout << "\n";
    std::cout << "3. GCD(48, 18): " << gcd(48, 18) << "\n";
    std::cout << "4. isArmstrong(153): " << isArmstrong(153) << "\n";
    std::cout << "5. alternatingSum(5): " << alternatingSum(5) << "\n";
    return 0;
}
