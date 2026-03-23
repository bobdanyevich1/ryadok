#include <iostream>
#include <string>
using namespace std;

int main() {
    system("chcp 1251>null");

    string text;
    string oldWord;
    string newWord;

    cout << "Введіть рядок: ";
    getline(cin, text);
    cout << "Яке слово замінити: ";
    getline(cin, oldWord);
    cout << "На яке слово замінити: ";
    getline(cin, newWord);

    int pos = 0;
    while ((pos = text.find(oldWord, pos)) != string::npos) {
        text.replace(pos, oldWord.length(), newWord);
        pos += newWord.length();
    }

    cout << "Результат:\n" << text << endl;

    return 0;
}