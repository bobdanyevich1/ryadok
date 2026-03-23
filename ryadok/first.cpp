#include <iostream>
#include <string>
using namespace std;

int main() {
    system("chcp 1251>null");

    string ip;
    getline(cin, ip);
    int dots = 0;
    string part = "";
    bool correct = true;

    for (int i = 0; i < ip.length(); i++) {
        if (ip[i] == '.') {
            if (part.empty()) {
                correct = false;
                break;
            }
            int num = 0;
            for (int j = 0; j < part.length(); j++) {
                if (!isdigit(part[j])) {
                    correct = false;
                    break;
                }
                num = num * 10 + (part[j] - '0');
            }

            if (!correct || num > 255) {
                correct = false;
                break;
            }

            dots++;
            part = "";
        }
        else {
            part += ip[i];
        }
    }
    if (part.empty()) correct = false;
    int num = 0;
    for (int j = 0; j < part.length(); j++) {
        if (!isdigit(part[j])) {
            correct = false;
            break;
        }
        num = num * 10 + (part[j] - '0');
    }

    if (!correct || num > 255) correct = false;
    if (dots != 3) correct = false;
    if (correct)
        cout << "Коректна IP-адреса\n";
    else
        cout << "Некоректна IP-адреса\n";

    return 0;
}