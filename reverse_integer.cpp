#include <iostream>
#include <limits>  // For overflow checks

int main() {
    long long num;
    std::cout << "Enter an integer: ";
    std::cin >> num;

    long long reversed = 0;
    bool isNegative = (num < 0);
    if (isNegative) num = -num;  // Make positive for processing

    // Use a while loop to reverse
    while (num > 0) {
        int digit = num % 10;  // Get last digit
        // Check for overflow
        if (reversed > (std::numeric_limits<long long>::max() - digit) / 10) {
            std::cout << "Overflow detected. Cannot reverse." << std::endl;
            return 1;
        }
        reversed = reversed * 10 + digit;  // Build reversed number
        num /= 10;  // Remove last digit
    }

    if (isNegative) reversed = -reversed;  // Reapply sign if original was negative

    std::cout << "Reversed integer: " << reversed << std::endl;
    return 0;
}