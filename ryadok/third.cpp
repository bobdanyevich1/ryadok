#include <iostream>
#include <string>
using namespace std;

int main() {
    system("chcp 1251>null");

    string str;
    char ch;
    int count = 0;

    cout << "Введіть рядок: ";
    getline(cin, str);
    cout << "Введіть символ: ";
    cin >> ch;

    for (int i = 0; i < str.length(); i++) {
        if (str[i] == ch) {
            count++;
        }
    }
    cout << "Кількість входжень символу: " << count << endl;

    return 0;
}