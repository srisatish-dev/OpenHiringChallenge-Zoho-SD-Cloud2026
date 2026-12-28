#include <iostream>
using namespace std;

int main() {
    int year;
    cout << "Exercise 1 - Enter a year: ";
    cin >> year;
    if ((year % 400 == 0) || (year % 4 == 0 && year % 100 != 0)) {
        cout << year << " is a leap year." << endl;
    } else {
        cout << year << " is not a leap year." << endl;
    }

    int terms;
    cout << "\nExercise 2 - Enter Fibonacci terms: ";
    cin >> terms;
    int a = 0, b = 1;
    for (int i = 0; i < terms; i++) {
        cout << a << " ";
        int next = a + b;
        a = b;
        b = next;
    }
    cout << endl;

    int x, y;
    cout << "\nExercise 3 - Enter two numbers for GCD: ";
    cin >> x >> y;
    while (y != 0) {
        int temp = x % y;
        x = y;
        y = temp;
    }
    cout << "GCD: " << x << endl;

    int num;
    cout << "\nExercise 4 - Enter a 3-digit number for Armstrong check: ";
    cin >> num;
    int temp = num, armSum = 0;
    while (temp > 0) {
        int d = temp % 10;
        armSum += d * d * d;
        temp /= 10;
    }
    if (armSum == num) {
        cout << num << " is an Armstrong number." << endl;
    } else {
        cout << num << " is not an Armstrong number." << endl;
    }

    int n, altSum = 0;
    cout << "\nExercise 5 - Enter N for alternating sum (1 - 2 + 3 - ...): ";
    cin >> n;
    for (int i = 1; i <= n; i++) {
        if (i % 2 == 0) {
            altSum -= i;
        } else {
            altSum += i;
        }
    }
    cout << "Alternating sum: " << altSum << endl;

    return 0;
}
