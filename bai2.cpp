#include <iostream>
using namespace std;

int main() {
    double dtb;
    cout << "Nhap diem trung binh: ";
    cin >> dtb;
    if (dtb < 0 || dtb > 10) {
        cout << "Diem khong hop le" << endl;
        return 0;
    }
    if (dtb >= 8.0) {
        cout << "Xep loai: Gioi" << endl;
    } else if (dtb >= 6.5) {
        cout << "Xep loai: Kha" << endl;
    } else if (dtb >= 5.0) {
        cout << "Xep loai: Trung binh" << endl;
    } else {
        cout << "Xep loai: Yeu" << endl;
    }
    return 0;
}