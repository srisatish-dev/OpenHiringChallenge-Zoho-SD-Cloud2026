#include <iostream>
using namespace std;

int main() {
    int num;
    cout << "Exercise 1 - Enter an integer (positive/negative/zero): ";
    cin >> num;
    if (num > 0) {
        cout << "Positive" << endl;
    } else if (num < 0) {
        cout << "Negative" << endl;
    } else {
        cout << "Zero" << endl;
    }

    int n;
    long long fact = 1;
    cout << "\nExercise 2 - Enter n (0-15) for factorial: ";
    cin >> n;
    for (int i = 1; i <= n; i++) {
        fact *= i;
    }
    cout << "Factorial: " << fact << endl;

    int val, rev = 0;
    cout << "\nExercise 3 - Enter a number to reverse: ";
    cin >> val;
    int temp = val;
    while (temp != 0) {
        rev = rev * 10 + (temp % 10);
        temp /= 10;
    }
    cout << "Reversed: " << rev << endl;

    int limit, oddSum = 0;
    cout << "\nExercise 4 - Enter limit N for sum of odd numbers (1..N): ";
    cin >> limit;
    for (int i = 1; i <= limit; i += 2) {
        oddSum += i;
    }
    cout << "Sum of odds: " << oddSum << endl;

    int p;
    bool isPrime = true;
    cout << "\nExercise 5 - Enter a number (>1) for prime check: ";
    cin >> p;
    if (p <= 1) {
        isPrime = false;
    } else {
        for (int i = 2; i * i <= p; i++) {
            if (p % i == 0) {
                isPrime = false;
                break;
            }
        }
    }
    cout << (isPrime ? "Prime" : "Not Prime") << endl;

    return 0;
}
