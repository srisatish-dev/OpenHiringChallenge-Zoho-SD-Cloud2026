// Day 3: C++ Variables, Data Types, and Type Casting
#include <cassert>
#include <iostream>
#include <string>

int main() {
    int challengeId = 22;
    long long largeCounter = 1000000000LL;
    double targetScore = 95.5;
    char grade = 'A';
    bool isCompleted = true;
    std::string organizer = "Zoho";

    int truncatedScore = static_cast<int>(targetScore);
    double exactRatio = static_cast<double>(challengeId) / 4.0;

    assert(truncatedScore == 95);
    assert(exactRatio == 5.5);
    assert(isCompleted);

    std::cout << "Day 3: C++ Variables & Data Types\n";
    std::cout << "----------------------------------------\n";
    std::cout << "int challengeId    = " << challengeId << " (size: " << sizeof(challengeId) << " bytes)\n";
    std::cout << "long long counter  = " << largeCounter << " (size: " << sizeof(largeCounter) << " bytes)\n";
    std::cout << "double targetScore = " << targetScore << " (size: " << sizeof(targetScore) << " bytes)\n";
    std::cout << "char grade         = " << grade << " (size: " << sizeof(grade) << " bytes)\n";
    std::cout << "bool isCompleted   = " << std::boolalpha << isCompleted << "\n";
    std::cout << "string organizer   = " << organizer << "\n";
    std::cout << "static_cast<int>(95.5) = " << truncatedScore << ", 22/4.0 = " << exactRatio << "\n";
    return 0;
}
