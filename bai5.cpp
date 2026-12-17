#include <iostream>
using namespace std;

int main() {
    double tongDiem = 0.0;
    int soMon = 0;
    int chon;

    do {
        cout << "\n===== QUAN LY DIEM =====" << endl;
        cout << "1. Nhap diem mot mon" << endl;
        cout << "2. Xem diem trung binh" << endl;
        cout << "3. Xem tong so mon da nhap" << endl;
        cout << "0. Thoat" << endl;
        cout << "Chon chuc nang: ";
        cin >> chon;

        switch (chon) {
            case 1: {
                double diem;
                cout << "Nhap diem mon hoc: ";
                cin >> diem;
                if (diem < 0 || diem > 10) {
                    cout << "Diem khong hop le (chi nhan 0 - 10)!" << endl;
                } else {
                    tongDiem += diem;
                    soMon++;
                    cout << "Da luu diem." << endl;
                }
                break;
            }
            case 2:
                if (soMon == 0) {
                    cout << "Chua co du lieu" << endl;
                } else {
                    cout << "Diem trung binh: " << (tongDiem / soMon) << endl;
                }
                break;
            case 3:
                cout << "Tong so mon da nhap: " << soMon << endl;
                break;
            case 0:
                cout << "Tam biet!" << endl;
                break;
            default:
                cout << "Lua chon khong hop le!" << endl;
                break;
        }
    } while (chon != 0);
    return 0;
}