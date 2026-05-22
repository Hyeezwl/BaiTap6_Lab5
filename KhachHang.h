#ifndef KHACHHANG_H
#define KHACHHANG_H
#include <iostream>
#include <string>
#include <fstream>

using namespace std;

class KhachHang {
protected:
    string ten;
    double soLuong;
    double donGia;
    double soTien;

public:
    KhachHang();

    virtual void DocFile(ifstream &fi);
    virtual void GhiFile(ofstream &fo);
    virtual void TinhTien();

    double LaySoTien();
};

#endif
