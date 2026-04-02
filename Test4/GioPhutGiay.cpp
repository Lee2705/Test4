#include <iostream>
#include "GioPhutGiay.h"
using namespace std;

// nhập dữ liệu
void GioPhutGiay::Nhap() {
    cout << "Nhap gio: ";
    cin >> iGio;
    cout << "Nhap phut: ";
    cin >> iPhut;
    cout << "Nhap giay: ";
    cin >> iGiay;
}

// xuất dữ liệu
void GioPhutGiay::Xuat() {
    cout << iGio << ":" << iPhut << ":" << iGiay;
}

// cộng thêm 1 giây
void GioPhutGiay::TinhCongThemMotGiay() {
    iGiay++; // tăng giây

    if (iGiay == 60) {
        iGiay = 0;
        iPhut++; // tăng phút

        if (iPhut == 60) {
            iPhut = 0;
            iGio++; // tăng giờ

            if (iGio == 24) {
                iGio = 0; // reset về 0h
            }
        }
    }
}