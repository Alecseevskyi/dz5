#include <iostream>
#include <cstring>
#include <cctype>
using namespace std;

void removeDigits(char str[]) {
    int writeIndex = 0;
    int len = strlen(str);

    for (int readIndex = 0; readIndex < len; readIndex++) {
        if (!isdigit(str[readIndex])) {
            str[writeIndex] = str[readIndex];
            writeIndex++;
        }
    }
    str[writeIndex] = '\0';
}

int main() {
    char str[100];
    cout << "Введите строку: ";
    cin.getline(str, 100);

    removeDigits(str);
    cout << "Результат: " << str << endl;

    return 0;
}