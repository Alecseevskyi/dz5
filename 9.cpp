#include <iostream>
#include <cstring>
using namespace std;

void findLongestCommonSubstring(char str1[], char str2[]) {
    int len1 = strlen(str1);
    int len2 = strlen(str2);

    // Создаем динамический массив
    int** dp = new int* [len1 + 1];
    for (int i = 0; i <= len1; i++) {
        dp[i] = new int[len2 + 1]();
    }

    int maxLength = 0;
    int endPos = 0;

    // Заполняем массив dp
    for (int i = 1; i <= len1; i++) {
        for (int j = 1; j <= len2; j++) {
            if (str1[i - 1] == str2[j - 1]) {
                dp[i][j] = dp[i - 1][j - 1] + 1;
                if (dp[i][j] > maxLength) {
                    maxLength = dp[i][j];
                    endPos = i - 1;
                }
            }
        }
    }

    // Выводим найденную подстроку
    if (maxLength > 0) {
        cout << "Наибольшая общая подстрока: ";
        for (int i = endPos - maxLength + 1; i <= endPos; i++) {
            cout << str1[i];
        }
        cout << endl;
    }
    else {
        cout << "Общих подстрок не найдено" << endl;
    }

    // Освобождаем память
    for (int i = 0; i <= len1; i++) {
        delete[] dp[i];
    }
    delete[] dp;
}

int main() {
    char str1[100], str2[100];
    cout << "Введите первую строку: ";
    cin.getline(str1, 100);
    cout << "Введите вторую строку: ";
    cin.getline(str2, 100);

    findLongestCommonSubstring(str1, str2);
    return 0;
}