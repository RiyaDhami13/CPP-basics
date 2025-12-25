#include<iostream>
using namespace std;

int main() {
    int a = 5;
    int b = 10;
    int temp;

    // Perform the swap
    temp = a;
    a = b;
    b = temp;

    cout << "After swap, a = " << a << " and b = " << b << endl;
    return 0;
}