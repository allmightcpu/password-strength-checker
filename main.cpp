#include <iostream>
#include <string>
#include <cctype>
#include <cstddef>
using namespace std;

int main() {
    string password;
    bool hasUppercase = false;

    cout << "Please enter a test password: ";
    cin >> password;


    if (password.length() >= 15) {
        cout << "Length requirement met" << endl;
    } else {
        cout << "Password too short" << endl;
    }

      for (size_t i = 0; i < password.length(); i++) {
        if (isupper(static_cast<unsigned char>(password[i]))) {
            hasUppercase = true;
            break; 
        }
    }

    if (hasUppercase) {
        cout << "Uppercase letter found" << endl;
    } else {
        cout << "No uppercase letters" << endl;
    }

    return 0;
}