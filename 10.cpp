#include <iostream>
#include <cstring>
using namespace std;

void reverseWord(char word[], int start, int end) {
    while (start < end) {
        swap(word[start], word[end]);
        start++;
        end--;
    }
}

void reverseWords(char str[]) {
    int len = strlen(str);
    int wordStart = 0;

    for (int i = 0; i <= len; i++) {
        if (str[i] == ' ' || str[i] == '\0') {
            reverseWord(str, wordStart, i - 1);
            wordStart = i + 1;
        }
    }
}

int main() {
    char str[100];
    cout << "Введите предложение: ";
    cin.getline(str, 100);

    reverseWords(str);
    cout << "Результат: " << str << endl;

    return 0;
}