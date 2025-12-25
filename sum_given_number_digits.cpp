#include <iostream>

using namespace std;

int main() {
    int num;
    cout << "Enter a positive integer: ";
    cin >> num;
    
    // Handle negative numbers by taking absolute value
    if (num < 0) {
        num = -num;
    }
    
    int sum = 0;
    while (num > 0) {
        sum += num % 10;  // Add the last digit to sum
        num /= 10;        // Remove the last digit
    }
    
    cout << "Sum of digits: " << sum << endl;
    
    return 0;
}