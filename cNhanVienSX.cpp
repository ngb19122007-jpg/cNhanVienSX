#include "cNhanVienSX.h"

// Constructor mặc định: khởi tạo giá trị rỗng hoặc bằng 0
cNhanVienSX::cNhanVienSX() {
    maNV = ""; hoTen = ""; ngay = 1; thang = 1; nam = 2000; soSP = 0; donGia = 0;
}

// Constructor có tham số để khởi tạo nhanh thông tin
cNhanVienSX::cNhanVienSX(string id, string name, int d, int m, int y, int sp, double dg) {
    maNV = id; hoTen = name; ngay = d; thang = m; nam = y; soSP = sp; donGia = dg;
}

void cNhanVienSX::setMaNV(string id) { maNV = id; }
string cNhanVienSX::getMaNV() const { return maNV; }
void cNhanVienSX::setHoTen(string name) { hoTen = name; }
string cNhanVienSX::getHoTen() const { return hoTen; }
int cNhanVienSX::getNamSinh() const { return nam; }

// Phương thức nhập dữ liệu cho 1 nhân viên
void cNhanVienSX::nhap() {
    cout << "Nhap ma NV: "; cin >> maNV;
    cin.ignore(); // Xóa bộ nhớ đệm để không bị trôi lệnh khi dùng getline
    cout << "Nhap ho ten: "; getline(cin, hoTen);
    cout << "Nhap ngay, thang, nam sinh: "; cin >> ngay >> thang >> nam;
    cout << "Nhap so san pham: "; cin >> soSP;
    cout << "Nhap don gia: "; cin >> donGia;
}

// Phương thức xuất dữ liệu cho 1 nhân viên dưới dạng hàng ngang
void cNhanVienSX::xuat() const {
    cout << maNV << "\t" << hoTen << "\t" << ngay << "/" << thang << "/" << nam
         << "\tSP: " << soSP << "\tLuong: " << tinhLuong() << endl;
}

// Tính lương theo công thức trong đề bài
// Lương = Số sản phẩm * Đơn giá
double cNhanVienSX::tinhLuong() const {
    return (double)soSP * donGia;
}
