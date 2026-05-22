#include "CongTy.h"

CongTy::CongTy() {
    tongSoKH = 0;
    x = 0;
    y = 0;
    z = 0;
}

void CongTy::XuLy() {
    // 1. Doc file XYZ.INP
    ifstream fi("XYZ.INP");
    if (!fi.is_open()) {
        cout << "Loi: Khong tim thay file XYZ.INP!" << endl;
        return;
    }

    fi >> x >> y >> z;

    string temp;
    getline(fi, temp); // Xoa ki tu xuong dong sau khi doc 3 so x, y, z

    // Doc danh sach khach hang A
    for (int i = 0; i < x; i++) {
        danhSach[tongSoKH] = new KhachHangA();
        danhSach[tongSoKH]->DocFile(fi);
        danhSach[tongSoKH]->TinhTien();
        tongSoKH++;
    }

    // Doc danh sach khach hang B
    for (int i = 0; i < y; i++) {
        danhSach[tongSoKH] = new KhachHangB();
        danhSach[tongSoKH]->DocFile(fi);
        danhSach[tongSoKH]->TinhTien();
        tongSoKH++;
    }

    // Doc danh sach khach hang C
    for (int i = 0; i < z; i++) {
        danhSach[tongSoKH] = new KhachHangC();
        danhSach[tongSoKH]->DocFile(fi);
        danhSach[tongSoKH]->TinhTien();
        tongSoKH++;
    }

    fi.close();

    // 2 & 3. Ghi ket qua ra file XYZ.OUT
    ofstream fo("XYZ.OUT");
    if (!fo.is_open()) {
        cout << "Loi: Khong the tao file XYZ.OUT!" << endl;
        return;
    }

    fo << x << " " << y << " " << z << endl;

    double tongTienCongTy = 0;
    for (int i = 0; i < tongSoKH; i++) {
        danhSach[i]->GhiFile(fo);
        tongTienCongTy += danhSach[i]->LaySoTien();
    }

    // Xuat tong so tien cua cong ty
    fo << (long long)tongTienCongTy << endl;

    fo.close();

    cout << "Da xu ly xong. Vui long kiem tra file XYZ.OUT." << endl;
}
