#include "KhachHang.h"

KhachHang::KhachHang() {
    soLuong = 0;
    donGia = 0;
    soTien = 0;
}

void KhachHang::DocFile(ifstream &fi) {
    getline(fi, ten);
    fi >> soLuong;
    fi >> donGia;

    // Doc bo ki tu xuong dong sau khi nhap so de chuan bi cho viec doc chuoi tiep theo
    string temp;
    getline(fi, temp);
}

void KhachHang::GhiFile(ofstream &fo) {
    fo << ten << endl;
    fo << (long long)soTien << endl;
}

void KhachHang::TinhTien() {
}

double KhachHang::LaySoTien() {
    return soTien;
}
