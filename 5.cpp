#include <iostream>
#include <cstring>
#include <cctype>
using namespace std;

void countVowelsConsonants(char str[]) {
    int vowels = 0, consonants = 0;
    int len = strlen(str);

    for (int i = 0; i < len; i++) {
        char ch = tolower(str[i]);

        if (isalpha(ch)) {
            if (ch == 'a' || ch == 'e' || ch == 'i' || ch == 'o' || ch == 'u' || ch == 'y') {
                vowels++;
            }
            else {
                consonants++;
            }
        }
    }

    cout << "Гласных: " << vowels << endl;
    cout << "Согласных: " << consonants << endl;
}

int main() {
    char str[100];
    cout << "Введите строку: ";
    cin.getline(str, 100);

    countVowelsConsonants(str);
    return 0;
}