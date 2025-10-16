#include <iostream>
#include <cstring>
using namespace std;

bool containsAllChars(char A[], char B[]) {
    int lenB = strlen(B);

    for (int i = 0; i < lenB; i++) {
        bool found = false;
        int lenA = strlen(A);

        for (int j = 0; j < lenA; j++) {
            if (B[i] == A[j]) {
                found = true;
                break;
            }
        }

        if (!found) {
            return false;
        }
    }
    return true;
}

int main() {
    char A[100], B[100];
    cout << "Введите строку A: ";
    cin.getline(A, 100);
    cout << "Введите строку B: ";
    cin.getline(B, 100);

    if (containsAllChars(A, B)) {
        cout << "Да" << endl;
    }
    else {
        cout << "Нет" << endl;
    }

    return 0;
}