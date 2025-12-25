#include <iostream>
#include <cmath>
using namespace std;

int main() {
    int num, originalNum, digit, sum = 0, n = 0;
    
    cout << "Enter a number: ";
    cin >> num;
    originalNum = num;

    // Count number of digits
    int temp = num;
    while (temp != 0) {
        n++;
        temp /= 10;
    }

    temp = originalNum;

    // Calculate sum of nth power of each digit
    while (temp != 0) {
        digit = temp % 10;
        sum += round(pow(digit, n));  // pow returns double, round it
        temp /= 10;
    }

    if (sum == originalNum)
        cout << num << " is an Armstrong number.";
    else
        cout << num << " is not an Armstrong number.";

    return 0;
}