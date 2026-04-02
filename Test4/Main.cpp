#include <iostream>
#include "GioPhutGiay.h"
using namespace std;

int main() {
    GioPhutGiay t;

    cout << "Nhap thoi gian:\n";
    t.Nhap();

    cout << "\nThoi gian ban dau: ";
    t.Xuat();

    t.TinhCongThemMotGiay(); // gọi hàm cộng 1 giây

    cout << "\nSau khi cong 1 giay: ";
    t.Xuat();

    return 0;
}