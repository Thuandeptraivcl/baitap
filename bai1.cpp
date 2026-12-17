#include <iostream>
using namespace std;
int main() {
    double a, b;
    char op;
    cout << "Nhap so thu nhat: ";
    cin >> a;
    cout << "Nhap phep toan: ";
    cin >> op;
    cout << "Nhap so thu hai: ";
    cin >> b;
    switch (op) {
        case '+':
            cout << "Ket qua: " << a << " + " << b << " = " << (a + b) << endl;
            break;
        case '-':
            cout << "Ket qua: " << a << " - " << b << " = " << (a - b) << endl;
            break;
        case '*':
            cout << "Ket qua: " << a << " * " << b << " = " << (a * b) << endl;
            break;
        case '/':
            if (b == 0) {
                cout << "Khong the chia cho 0" << endl;
            } else {
                cout << "Ket qua: " << a << " / " << b << " = " << (a / b) << endl;
            }
            break;
        default:
            cout << "Phep toan khong hop le" << endl;
            break;
    }
    return 0;
}