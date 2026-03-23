#include <iostream>
#include <string>
using namespace std;

int main() {
    system("chcp 1251>null");

    string students[5];

    for (int i = 0; i < 5; i++) {
        cout << "Введіть прізвище " << i + 1 << ": ";
        getline(cin, students[i]);
    }

    for (int i = 0; i < 5 - 1; i++) {
        for (int j = 0; j < 5 - i - 1; j++) {
            if (students[j] < students[j + 1]) {
                string temp = students[j];
                students[j] = students[j + 1];
                students[j + 1] = temp;
            }
        }
    }

    cout << "\nВідсортовані прізвища:\n";
    for (int i = 0; i < 5; i++) {
        cout << students[i] << endl;
    }

    return 0;
}