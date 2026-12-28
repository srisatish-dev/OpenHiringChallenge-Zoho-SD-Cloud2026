// Day 4: Five Conditional and Loop Exercises (C++17)
#include <cassert>
#include <iostream>
#include <string>
#include <vector>

// Exercise 1: Leap year checker using conditional logic
bool isLeapYear(int year) {
    return (year % 400 == 0) || (year % 4 == 0 && year % 100 != 0);
}

// Exercise 2: Generate first N Fibonacci numbers using a for loop
std::vector<long long> generateFibonacci(int n) {
    std::vector<long long> seq;
    if (n <= 0) {
        return seq;
    }
    long long a = 0, b = 1;
    for (int i = 0; i < n; ++i) {
        seq.push_back(a);
        long long next = a + b;
        a = b;
        b = next;
    }
    return seq;
}

// Exercise 3: Greatest Common Divisor (Euclidean while loop)
int computeGcd(int a, int b) {
    a = (a < 0) ? -a : a;
    b = (b < 0) ? -b : b;
    while (b != 0) {
        int temp = a % b;
        a = b;
        b = temp;
    }
    return a;
}

// Exercise 4: Armstrong number checker for 3-digit (or general) integers
bool isArmstrong(int n) {
    if (n < 0) {
        return false;
    }
    if (n == 0) {
        return true;
    }
    int digits = 0;
    for (int temp = n; temp > 0; temp /= 10) {
        ++digits;
    }
    int sum = 0;
    for (int temp = n; temp > 0; temp /= 10) {
        int d = temp % 10;
        int power = 1;
        for (int p = 0; p < digits; ++p) {
            power *= d;
        }
        sum += power;
    }
    return sum == n;
}

// Exercise 5: Sum of alternating harmonic-style integer series: 1 - 2 + 3 - 4 + ... +/- n
int alternatingSeriesSum(int n) {
    int total = 0;
    for (int i = 1; i <= n; ++i) {
        if (i % 2 == 0) {
            total -= i;
        } else {
            total += i;
        }
    }
    return total;
}

int main() {
    // Automated verification
    assert(isLeapYear(2024) == true);
    assert(isLeapYear(1900) == false);
    assert(isLeapYear(2000) == true);

    std::vector<long long> fib7 = generateFibonacci(7);
    assert((fib7 == std::vector<long long>{0, 1, 1, 2, 3, 5, 8}));

    assert(computeGcd(48, 18) == 6);
    assert(computeGcd(101, 10) == 1);

    assert(isArmstrong(153) == true);
    assert(isArmstrong(9474) == true);
    assert(isArmstrong(123) == false);

    assert(alternatingSeriesSum(5) == 3);   // 1 - 2 + 3 - 4 + 5 = 3
    assert(alternatingSeriesSum(6) == -3);  // 3 - 6 = -3

    std::cout << "Day 4: Five Conditional & Loop Exercises (C++)\n";
    std::cout << "----------------------------------------------\n";
    std::cout << "1. isLeapYear(2024)          : " << std::boolalpha << isLeapYear(2024) << "\n";
    std::cout << "2. Fibonacci(7)              : ";
    for (long long v : fib7) {
        std::cout << v << " ";
    }
    std::cout << "\n";
    std::cout << "3. GCD(48, 18)               : " << computeGcd(48, 18) << "\n";
    std::cout << "4. isArmstrong(153)          : " << isArmstrong(153) << "\n";
    std::cout << "5. alternatingSeriesSum(5)   : " << alternatingSeriesSum(5) << "\n";
    std::cout << "All 5 C++ exercise test suites passed.\n";
    return 0;
}
