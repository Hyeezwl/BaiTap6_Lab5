#ifndef KHACHHANGB_H
#define KHACHHANGB_H
#include "KhachHang.h"

class KhachHangB : public KhachHang {
private:
    int soNam;

public:
    void DocFile(ifstream &fi);
    void TinhTien();
};

#endif
