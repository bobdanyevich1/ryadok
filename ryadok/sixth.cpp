#include <iostream>
#include <string>
using namespace std;

int main() {
    system("chcp 1251>null");

    string str;
    cout << "Введіть рядок: ";
    getline(cin, str);
    bool palindrome = true;
    for (int i = 0; i < str.length() / 2; i++) {
        if (str[i] != str[str.length() - 1 - i]) {
            palindrome = false;
            break;
        }
    }
    if (palindrome)
        cout << "Це паліндром\n";
    else
        cout << "Це не паліндром\n";

    return 0;
}