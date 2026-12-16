#include <iostream>
using namespace std;

void normalizeTemperature(int a[][4], int rows) {
    for (int i = 0; i < rows; i++) {
        int mn = a[i][0];
        for (int j = 1; j < 4; j++)
            if (a[i][j] < mn) mn = a[i][j];

        for (int j = 0; j < 4; j++)
            a[i][j] -= mn;
    }
}

int main() {
    int rows, a[50][4];
    cout << "Сколько строк: ";
    cin >> rows;

    cout << "Введите матрицу (" << rows << "x4):\n";
    for (int i = 0; i < rows; i++)
        for (int j = 0; j < 4; j++)
            cin >> a[i][j];

    normalizeTemperature(a, rows);

    cout << "Результат:\n";
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < 4; j++) cout << a[i][j] << " ";
        cout << "\n";
    }
    return 0;
}
