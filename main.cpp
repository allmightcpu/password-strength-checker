#include <iostream>
#include <string>
#include <cctype>
#include <cstddef>
using namespace std;

// الدالة المستقلة لتصنيف قوة كلمة المرور
string getStrength(int score) {
    if (score <= 3) {
        return "Weak";
    } else if (score <= 5) {
        return "Moderate";
    } else {
        return "Strong";
    }
}

int main() {
    string password;
    bool hasUppercase = false;
    bool hasLowercase = false;
    bool hasDigit = false;
    bool hasSpecial = false;
    int score = 0;

    cout << "Please enter a test password: ";
  getline(cin, password);

    if (password.length() >= 15) {
        cout << "Length requirement met" << endl;
        score += 4;
    } else {
        cout << "Password too short" << endl;
    }


    for (size_t i = 0; i < password.length(); i++) {
        unsigned char ch = static_cast<unsigned char>(password[i]);

        if (isupper(ch)) {
            hasUppercase = true;
        }

        if (islower(ch)) {
            hasLowercase = true;
        }

        if (isdigit(ch)) {
            hasDigit = true;
        }

        if (ispunct(ch)) {
            hasSpecial = true;
        }
    }


    if (hasUppercase) {
        cout << "Uppercase letter found" << endl;
        score += 1;
    } else {
        cout << "No uppercase letters" << endl;
    }

    if (hasLowercase) {
        cout << "Lowercase letter found" << endl;
        score += 1;
    } else {
        cout << "No lowercase letters" << endl;
    }

    if (hasDigit) {
        cout << "Digit found" << endl;
        score += 1;
    } else {
        cout << "No digits" << endl;
    }

    if (hasSpecial) {
        cout << "Special character found" << endl;
        score += 1;
    } else {
        cout << "No special characters" << endl;
    }


    cout << "Password score: " << score << "/8" << endl;


    cout << "Password strength: " << getStrength(score) << endl;

    return 0;
}