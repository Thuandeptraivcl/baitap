#include <iostream>
using namespace std;

int main()
{
    int Manhanvien;
    cout << "nhap vao ma nhan vien:";
    cin >> Manhanvien;
    int maPIN;
    cout << "nhap vao ma PIN:";
    cin >> maPIN;
    if (Manhanvien == 1001 && maPIN == 2468)
    {
        cout << "dang nhap thanh cong";
    }
    else
    {
        cout << "dang nhap that bai, vui long dang nhap lai";
    }
    cout << "\nket thuc phien lam viec";
    return 0;
}