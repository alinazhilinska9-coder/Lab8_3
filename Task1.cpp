#include <iostream>
#include <cmath>
using namespace std;

int main() {
    int n, a[100];
    cout << "Сколько измерений: ";
    cin >> n;
    if (n < 2 || n > 100) {
        cout << "Нужно от 2 до 100 измерений.\n";
        return 0;
    }

    cout << "Введите температуры: ";
    for (int i = 0; i < n; i++) cin >> a[i];

    int maxDiff = abs(a[1] - a[0]);
    int idx1 = 0, idx2 = 1;
    int cross = 0;

    for (int i = 0; i < n - 1; i++) {
        int diff = abs(a[i + 1] - a[i]);
        if (diff > maxDiff) {
            maxDiff = diff;
            idx1 = i;
            idx2 = i + 1;
        }
        if (a[i] < 0 && a[i + 1] >= 0) {
            cross++;
        }
    }

    cout << "Макс. изменение: " << maxDiff << "\n";
    cout << "Индексы первой пары: " << idx1 << " и " << idx2 << "\n";
    cout << "Переходов с минуса на плюс/ноль: " << cross << "\n";
    return 0;
}
