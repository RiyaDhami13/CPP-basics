#include <iostream>
#include <cmath>  // For sqrt function

using namespace std;

bool isPrime(int num) {
    if (num <= 1) return false;
    if (num == 2) return true;
    if (num % 2 == 0) return false;
    for (int i = 3; i <= sqrt(num); i += 2) {
        if (num % i == 0) return false;
    }
    return true;
}

int main() {
    int start, end;
    cout << "Enter two integers (start and end): ";
    cin >> start >> end;
    
    // Ensure start is less than or equal to end
    if (start > end) {
        swap(start, end);
    }
    
    cout << "Prime numbers between " << start << " and " << end << " are: ";
    bool found = false;
    for (int i = start; i <= end; ++i) {
        if (isPrime(i)) {
            cout << i << " ";
            found = true;
        }
    }
    if (!found) {
        cout << "None";
    }
    cout << endl;
    
    return 0;
}