#include "KhachHangC.h"

void KhachHangC::TinhTien() {
    double vat = soLuong * donGia * 0.1;
    soTien = (soLuong * donGia) * 0.5 + vat;
}
