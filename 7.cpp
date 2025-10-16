#include <iostream>
#include <cstring>
using namespace std;

void compressRLE(char str[]) {
    int len = strlen(str);
    int count = 1;

    for (int i = 0; i < len; i++) {
        // Если следующий символ такой же, увеличиваем счетчик
        if (i < len - 1 && str[i] == str[i + 1]) {
            count++;
        }
        else {
            // Выводим символ и количество
            cout << str[i] << count;
            count = 1;
        }
    }
    cout << endl;
}

int main() {
    char str[100];
    cout << "Введите строку: ";
    cin.getline(str, 100);

    cout << "Сжатая строка: ";
    compressRLE(str);

    return 0;
}