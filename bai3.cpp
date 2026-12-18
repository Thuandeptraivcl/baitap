#include <iostream>
#include <vector>

using namespace std;

int main() {
    int m, n;
    cout << "Nhap so hang m va so cot n: ";
    cin >> m >> n;

    if (m <= 0 || n <= 0) {
        cout << "Kich thuoc ma tran khong hop le!\n";
        return 0;
    }
    vector<vector<int>> a(m, vector<int>(n));

    cout << "Nhap cac phan tu cua ma tran (" << m << "x" << n << "):\n";
    for (int i = 0; i < m; i++) {
        for (int j = 0; j < n; j++) {
            cin >> a[i][j];
        }
    }
    cout << "\n--- Tong theo tung hang ---\n";
    for (int i = 0; i < m; i++) {
        long long sumRow = 0;
        for (int j = 0; j < n; j++) {
            sumRow += a[i][j];
        }
        cout << "Hang " << i << " (hoac hang thu " << i + 1 << "): " << sumRow << "\n";
    }
    cout << "\n--- Tong theo tung cot ---\n";
    for (int j = 0; j < n; j++) {
        long long sumCol = 0;
        for (int i = 0; i < m; i++) {
            sumCol += a[i][j];
        }
        cout << "Cot " << j << " (hoac cot thu " << j + 1 << "): " << sumCol << "\n";
    }

    return 0;
}
