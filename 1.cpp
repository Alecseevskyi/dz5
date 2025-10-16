#include <iostream>
#include <cstring>
#include <cctype>
using namespace std;

bool isPalindrome(char str[]) {
    int left = 0;
    int right = strlen(str) - 1;

    while (left < right) {
        // Пропускаем все, что не является буквой/цифрой
        while (left < right && !isalnum(str[left])) {
            left++;
        }
        while (left < right && !isalnum(str[right])) {
            right--;
        }

        // Сравниваем символы в нижнем регистре
        if (tolower(str[left]) != tolower(str[right])) {
            return false;
        }
        left++;
        right--;
    }
    return true;
}

int main() {
    char str[100];
    cout << "Введите строку (только английские буквы): ";
    cin.getline(str, 100);

    if (isPalindrome(str)) {
        cout << "Палиндром" << endl;
    }
    else {
        cout << "Не палиндром" << endl;
    }

    return 0;
}