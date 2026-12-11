#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    int q;
    double p, S, VAT, T;

    cout << "Nhap so luong : ";
    cin >> q;
    cout << "Nhap don gia : ";
    cin >> p;

    S = q * p;
    VAT = S * 0.08;
    T = S + VAT;
    cout << "Tam tinh: " << S << endl;
    cout << "VAT: " << VAT << endl;
    cout << "Tong tien: " << T << endl;

    return 0;
}