#include <iostream>
using namespace std;

int main() {
    int n;
    cout << "Nhap n: ";
    cin >> n;
    if (n <= 0) {
        cout << "n phai la so nguyen duong" << endl;
        return 0;
    }
    double x;
    cout << "Nhap " << n << " so: ";
    cin >> x;
    double tong = x;
    double maxVal = x;
    double minVal = x;
    for (int i = 2; i <= n; i++) {
        cin >> x;
        tong += x;
        if (x > maxVal) {
            maxVal = x;
        }
        if (x < minVal) {
            minVal = x;
        }
    }
    double trungBinh = tong / n;
    cout << "Tong: " << tong << endl;
    cout << "Trung binh: " << trungBinh << endl;
    cout << "Lon nhat: " << maxVal << endl;
    cout << "Nho nhat: " << minVal << endl;
    return 0;
}