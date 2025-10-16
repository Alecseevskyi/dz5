#include <iostream>
#include <cstring>
using namespace std;

int countUniqueChars(char str[]) {
    int count = 0;
    int len = strlen(str);

    for (int i = 0; i < len; i++) {
        bool isUnique = true;
        // Проверяем, встречался ли символ ранее
        for (int j = 0; j < i; j++) {
            if (str[i] == str[j]) {
                isUnique = false;
                break;
            }
        }
        if (isUnique) {
            count++;
        }
    }
    return count;
}

int main() {
    char str[100];
    cout << "Введите строку: ";
    cin.getline(str, 100);

    int uniqueCount = countUniqueChars(str);
    cout << "Уникальных символов: " << uniqueCount << endl;

    return 0;
}