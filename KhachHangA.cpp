#include "KhachHangA.h"

void KhachHangA::TinhTien() {
    double vat = soLuong * donGia * 0.1; // Thue VAT 10%
    soTien = (soLuong * donGia) + vat;
}
