#pragma once
#ifndef GIOPHUTGIAY_H
#define GIOPHUTGIAY_H

class GioPhutGiay {
private:
    int iGio, iPhut, iGiay; // giờ phút giây

public:
    void Nhap(); // nhập thời gian
    void Xuat(); // xuất thời gian
    void TinhCongThemMotGiay(); // cộng 1 giây
};

#endif