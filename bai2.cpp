#include <iostream>
#include <vector>
#include <algorithm> 
#include <climits>   

using namespace std;
void cach1_SapXep(vector<int> a) {
    int n = a.size();
    if (n < 2) {
        cout << "Cach 1: Khong ton tai phan tu lon thu hai.\n";
        return;
    }
    sort(a.begin(), a.end(), greater<int>());
    for (int i = 1; i < n; i++) {
        if (a[i] < a[0]) {
            cout << "Cach 1 (Sap xep): Phan tu lon thu hai la " << a[i] << "\n";
            return;
        }
    }

    cout << "Cach 1 (Sap xep): Khong ton tai (tat ca phan tu deu bang nhau).\n";
}

void cach2_DuyetMotLan(const vector<int>& a) {
    int n = a.size();
    if (n < 2) {
        cout << "Cach 2: Khong ton tai phan tu lon thu hai.\n";
        return;
    }

    int max1 = INT_MIN;
    int max2 = INT_MIN;
    bool foundMax2 = false; 

    for (int i = 0; i < n; i++) {
        if (a[i] > max1) {
            if (max1 != INT_MIN || i > 0) {
                max2 = max1;
                foundMax2 = true;
            }
            max1 = a[i];
        } else if (a[i] < max1) { 
            if (!foundMax2 || a[i] > max2) {
                max2 = a[i];
                foundMax2 = true;
            }
        }
    }

    if (foundMax2) {
        cout << "Cach 2 (Duyet 1 lan): Phan tu lon thu hai la " << max2 << "\n";
    } else {
        cout << "Cach 2 (Duyet 1 lan): Khong ton tai (tat ca phan tu deu bang nhau).\n";
    }
}

int main() {
    int n;
    cout << "Nhap so luong phan tu n: ";
    cin >> n;

    if (n <= 0) {
        cout << "So luong phan tu khong hop le!\n";
        return 0;
    }

    vector<int> a(n);
    cout << "Nhap " << n << " so nguyen: ";
    for (int i = 0; i < n; i++) {
        cin >> a[i];
    }

    cach1_SapXep(a);
    cach2_DuyetMotLan(a);
    return 0;
}
