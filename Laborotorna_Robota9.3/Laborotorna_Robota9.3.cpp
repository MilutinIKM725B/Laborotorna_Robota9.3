#include <iostream>
#include <stdlib.h>
using namespace std;

const int n = 5;

int main() {
    int a[n][n];
    int i, j;

    int arr[100], b[100];
    int size = 0;

    cout << "Matrix:\n";

    // Заповнення
    for (i = 0; i < n; i++) {
        for (j = 0; j < n; j++) {
            a[i][j] = rand() % 20 - 10;
            cout << a[i][j] << "\t";
        }
        cout << endl;
    }

    // Додатні елементи
    for (i = 0; i < n; i++) {
        for (j = 0; j < n; j++) {
            if (a[i][j] > 0) {
                arr[size++] = a[i][j];
            }
        }
    }

    // Зворотний масив
    for (i = 0; i < size; i++) {
        b[i] = arr[size - 1 - i];
    }

    cout << "\nArray a:\n";
    for (i = 0; i < size; i++)
        cout << arr[i] << " ";

    cout << "\nArray b (reversed):\n";
    for (i = 0; i < size; i++)
        cout << b[i] << " ";

    // Сортування останнього рядка
    for (i = 0; i < n - 1; i++) {
        for (j = 0; j < n - 1 - i; j++) {
            if (a[n - 1][j] > a[n - 1][j + 1]) {
                int t = a[n - 1][j];
                a[n - 1][j] = a[n - 1][j + 1];
                a[n - 1][j + 1] = t;
            }
        }
    }

    cout << "\n\nLast row sorted:\n";
    for (j = 0; j < n; j++) {
        cout << a[n - 1][j] << "\t";
    }

    return 0;
}