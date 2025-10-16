#include <iostream>
#include <cstring>
using namespace std;

bool hasUniqueChars(char str[], int start, int k) {
    // Проверяем, все ли символы в подстроке уникальны
    for (int i = start; i < start + k - 1; i++) {
        for (int j = i + 1; j < start + k; j++) {
            if (str[i] == str[j]) {
                return false;
            }
        }
    }
    return true;
}

void findUniqueSubstrings(char str[], int k) {
    int len = strlen(str);

    for (int i = 0; i <= len - k; i++) {
        if (hasUniqueChars(str, i, k)) {
            // Выводим подстроку
            for (int j = i; j < i + k; j++) {
                cout << str[j];
            }
            cout << endl;
        }
    }
}

int main() {
    char str[100];
    int k;

    cout << "Введите строку: ";
    cin.getline(str, 100);
    cout << "Введите k: ";
    cin >> k;

    cout << "Подстроки с уникальными символами:" << endl;
    findUniqueSubstrings(str, k);

    return 0;
}