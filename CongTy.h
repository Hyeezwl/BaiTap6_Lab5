#ifndef CONGTY_H
#define CONGTY_H
#include "KhachHang.h"
#include "KhachHangA.h"
#include "KhachHangB.h"
#include "KhachHangC.h"

class CongTy {
private:
    KhachHang* danhSach[3000]; // Mang chua toi da 3000 khach hang
    int tongSoKH;
    int x, y, z;

public:
    CongTy();
    void XuLy();
};

#endif
