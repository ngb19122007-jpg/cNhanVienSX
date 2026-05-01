#include "cNhanVienSX.h"

int main() {
    int n;
    cout << "Nhap so luong nhan vien: "; cin >> n;
    vector<cNhanVienSX> ds;

    // Yêu cầu: Mã nhân viên người đầu tiên là 25520144 và tên là Nguyễn Gia Bảo
    if (n > 0) {
        cout << "\n--- Nhap thong tin cho nhan vien dau tien (Mac dinh: Nguyen Gia Bao) ---" << endl;
        cNhanVienSX nv1;
        nv1.setMaNV("25520144");
        nv1.setHoTen("Nguyen Gia Bao");
        // Các thông tin còn lại vẫn nhập từ bàn phím
        cout << "Ma NV: 25520144\nHo ten: Nguyen Gia Bao" << endl;
        int d, m, y, sp; double dg;
        cout << "Nhap ngay, thang, nam sinh: "; cin >> d >> m >> y;
        cout << "Nhap so san pham: "; cin >> sp;
        cout << "Nhap don gia: "; cin >> dg;
        nv1 = cNhanVienSX("25520144", "Nguyen Gia Bao", d, m, y, sp, dg);
        ds.push_back(nv1);

        // Nhập các nhân viên còn lại
        for (int i = 1; i < n; i++) {
            cout << "\nNhap nhan vien thu " << i + 1 << ":" << endl;
            cNhanVienSX nv;
            nv.nhap();
            ds.push_back(nv);
        }
    }

    // 1. Xuất danh sách nhân viên
    cout << "\n--- DANH SACH NHAN VIEN ---" << endl;
    for (const auto& nv : ds) nv.xuat();

    if (!ds.empty()) {
        // 2. Tìm nhân viên có lương thấp nhất
        cNhanVienSX minLuong = ds[0];
        double tongLuong = 0;
        cNhanVienSX giaNhat = ds[0];

        for (const auto& nv : ds) {
            if (nv.tinhLuong() < minLuong.tinhLuong()) minLuong = nv;

            // 3. Tính tổng lương công ty phải trả
            tongLuong += nv.tinhLuong();

            // 4. Tìm nhân viên tuổi cao nhất (Năm sinh nhỏ nhất)
            if (nv.getNamSinh() < giaNhat.getNamSinh()) giaNhat = nv;
        }

        cout << "\n- Nhan vien co luong thap nhat: " << minLuong.getHoTen() << " (" << minLuong.tinhLuong() << ")" << endl;
        cout << "- Tong luong cong ty phai tra: " << tongLuong << endl;
        cout << "- Nhan vien co tuoi cao nhat: " << giaNhat.getHoTen() << " (Sinh nam: " << giaNhat.getNamSinh() << ")" << endl;

        // 5. Sắp xếp danh sách tăng dần theo lương
        sort(ds.begin(), ds.end(), [](const cNhanVienSX& a, const cNhanVienSX& b) {
            return a.tinhLuong() < b.tinhLuong();
        });

        cout << "\n--- DANH SACH SAU KHI SAP XEP TANG DAN THEO LUONG ---" << endl;
        for (const auto& nv : ds) nv.xuat();
    }

    return 0;
}
