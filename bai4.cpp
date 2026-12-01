#include <iostream>
using namespace std;

int main() {
    int a, b;
    cout << "Nhap gia tri a: ";
    cin >> a;
    cout << "Nhap gia tri b: ";
    cin >> b;

    cout << "\n----- TIEN TO ++a (Tang truoc) -----" << endl;
    cout << "Ket qua ++a in ra: " << ++a << endl;
    cout << "Gia tri a SAU do: " << a << endl;

    cout << "\n----- HAU TO b++ (Tang sau) -----" << endl;
    cout << "Ket qua b++ in ra: " << b++ << endl;
    cout << "Gia tri b SAU do: " << b << endl;

    cout << "\n----- GIAM GIA TRI -----" << endl;
    cout << "Ket qua --a in ra: " << --a << endl;
    cout << "Ket qua b-- in ra: " << b-- << endl;
    cout << "Gia tri a, b SAU cung: a=" << a << ", b=" << b << endl;

    cout << "\n----- THU THACH BIEU THUC -----" << endl;
    cout << "Truoc thu thach: a=" << a << ", b=" << b << endl;
    int tong = a++ + ++b;
    cout << "int tong = a++ + ++b;" << endl;
    cout << "Ket qua tong = " << tong << endl;
    cout << "Sau do: a=" << a << ", b=" << b << endl;

    return 0;
}
