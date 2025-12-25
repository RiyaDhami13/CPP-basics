#include <iostream>
#include <string>

using namespace std;

int main() {
    string s;
    cout << "Enter a number: ";
    cin >> s;
    
    bool isPalindrome = true;
    for (size_t i = 0; i < s.length() / 2; ++i) {
        if (s[i] != s[s.length() - 1 - i]) {
            isPalindrome = false;
            break;
        }
    }
    
    if (isPalindrome) {
        cout << "It's a palindrome." << endl;
    } else {
        cout << "It's not a palindrome." << endl;
    }
    
    return 0;
}