#include <iostream>
using namespace std;

int main() {
    int a[4][4];
    cout << "Введите таблицу 4x4 (города по строкам):\n";
    for (int i = 0; i < 4; i++) {
        for (int j = 0; j < 4; j++) {
            cin >> a[i][j];
        }
    }

    int maxRange = -1, bestCity = 1;
    for (int i = 0; i < 4; i++) {
        int mn = a[i][0], mx = a[i][0];
        for (int j = 1; j < 4; j++) {
            if (a[i][j] < mn) mn = a[i][j];
            if (a[i][j] > mx) mx = a[i][j];
        }
        int range = mx - mn;
        cout << "Размах города " << i + 1 << ": " << range << "\n";
        if (range > maxRange) {
            maxRange = range;
            bestCity = i + 1;
        }
    }

    cout << "Город с макс. размахом: " << bestCity << "\n";

    for (int j = 0; j < 4; j++) {
        double sum = 0;
        for (int i = 0; i < 4; i++) {
            sum += a[i][j];
        }
        cout << "Средняя за день " << j + 1 << ": " << sum / 4.0 << "\n";
    }

    return 0;
}
