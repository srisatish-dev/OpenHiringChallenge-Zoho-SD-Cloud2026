// Day 2: IDE, C++ Compiler/Runtime, and Environment Verification
#include <iostream>

int main() {
    std::cout << "Day 2 C++ Environment Verification\n";
    std::cout << "----------------------------------------\n";
    std::cout << "C++ Standard Macro (__cplusplus): " << __cplusplus << "\n";
#ifdef __GNUC__
    std::cout << "GCC/MinGW Version: " << __GNUC__ << "." << __GNUC_MINOR__ << "." << __GNUC_PATCHLEVEL__ << "\n";
#endif
    std::cout << "Environment check successful.\n";
    return 0;
}
