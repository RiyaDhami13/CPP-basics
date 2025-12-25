#include <iostream>
#include <cmath>  // For sqrt function
#include <complex>  // For complex numbers

int main() {
    double a, b, c;
    std::cout << "Enter coefficients a, b, c: ";
    std::cin >> a >> b >> c;

    if (a == 0) {
        std::cout << "Not a quadratic equation (a cannot be zero)." << std::endl;
        return 1;
    }

    double discriminant = b * b - 4 * a * c;

    if (discriminant > 0) {
        // Two distinct real roots
        double root1 = (-b + sqrt(discriminant)) / (2 * a);
        double root2 = (-b - sqrt(discriminant)) / (2 * a);
        std::cout << "Two distinct real roots: " << root1 << " and " << root2 << std::endl;
    } else if (discriminant == 0) {
        // One real root
        double root = -b / (2 * a);
        std::cout << "One real root: " << root << std::endl;
    } else {
        // Two complex roots
        double realPart = -b / (2 * a);
        double imagPart = sqrt(-discriminant) / (2 * a);
        std::cout << "Two complex roots: " << realPart << " + " << imagPart << "i and "
                  << realPart << " - " << imagPart << "i" << std::endl;
    }

    return 0;
}