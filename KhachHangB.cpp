#include "KhachHangB.h"

void KhachHangB::DocFile(ifstream &fi) {
    KhachHang::DocFile(fi); // Goi ham doc file cua lop cha de doc ten, so luong, don gia

    fi >> soNam;

    string temp;
    getline(fi, temp);
}

void KhachHangB::TinhTien() {
    double phanTram = soNam * 5.0;

    // MAX (so nam * 5%, 50%)
    if (phanTram > 50.0) {
        phanTram = 50.0;
    }

    double vat = soLuong * donGia * 0.1;
    soTien = (soLuong * donGia) * (100.0 - phanTram) / 100.0 + vat;
}
