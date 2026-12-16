#include <iostream>
using namespace std;

int longestFrost(const int a[], int n) {
    int maxLen = 0, cur = 0;
    for (int i = 0; i < n; i++) {
        if (a[i] < 0) {
            cur++;
            if (cur > maxLen) maxLen = cur;
        } else {
            cur = 0;
        }
    }
    return maxLen;
}

int totalFrost(const int a[], int n) {
    int cnt = 0;
    for (int i = 0; i < n; i++)
        if (a[i] < 0) cnt++;
    return cnt;
}

int main() {
    int n, a[100];
    cout << "Сколько измерений: ";
    cin >> n;

    cout << "Введите температуры: ";
    for (int i = 0; i < n; i++) cin >> a[i];

    cout << "Самая длинная серия морозов: " << longestFrost(a, n) << "\n";
    cout << "Всего морозных измерений: " << totalFrost(a, n) << "\n";
    return 0;
}
 
