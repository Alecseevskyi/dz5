#include <iostream>
#include <cstring>
#include <cctype>
using namespace std;

void caesarCipher(char str[], int shift) {
    int len = (int)strlen(str);  // Явное приведение типа

    for (int i = 0; i < len; i++) {
        if (isalpha(str[i])) {
            char base = isupper(str[i]) ? 'A' : 'a';
            // Исправленная формула сдвига
            int shifted = (str[i] - base + shift) % 26;
            if (shifted < 0) {
                shifted += 26;  // Обработка отрицательного сдвига
            }
            str[i] = shifted + base;
        }
    }
}

int main() {
    char str[100];
    int shift;

    cout << "Введите текст: ";
    cin.getline(str, 100);
    cout << "Введите сдвиг: ";
    cin >> shift;

    caesarCipher(str, shift);
    cout << "Зашифрованный текст: " << str << endl;

    return 0;
}