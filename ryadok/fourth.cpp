#include <iostream>
#include <string>
using namespace std;

int main() {
    system("chcp 1251>null");

    string str;
    cout << "Введіть рядок: ";
    getline(cin, str);

    string word = "", maxWord = "";

    for (int i = 0; i <= str.length(); i++) {
        if (i < str.length() && str[i] != ' ') {
            word += str[i];
        }
        else {
            if (word.length() > maxWord.length()) {
                maxWord = word;
            }
            word = "";
        }
    }
    cout << "Найдовше слово: " << maxWord << endl;

    return 0;
}