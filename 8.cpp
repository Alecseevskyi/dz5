#include <iostream>
#include <cstring>
#include <cctype>
using namespace std;

void correctCase(char str[]) {
    int len = strlen(str);
    bool newSentence = true;

    for (int i = 0; i < len; i++) {
        if (newSentence && isalpha(str[i])) {
            str[i] = toupper(str[i]);
            newSentence = false;
        }
        else if (isalpha(str[i])) {
            str[i] = tolower(str[i]);
        }

        // Проверяем конец предложения
        if (str[i] == '.' || str[i] == '!' || str[i] == '?') {
            newSentence = true;
        }
    }
}

int main() {
    char str[200];
    cout << "Введите текст: ";
    cin.getline(str, 200);

    correctCase(str);
    cout << "Исправленный текст: " << str << endl;

    return 0;
}