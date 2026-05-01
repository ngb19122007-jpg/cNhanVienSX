#ifndef CNHANVIENSX_H
#define CNHANVIENSX_H

#include <iostream>
#include <string>
#include <vector>
#include <algorithm>

using namespace std;

class cNhanVienSX {
private:
    string maNV;      // Mã nhân viên
    string hoTen;     // Họ và tên
    int ngay, thang, nam; // Ngày tháng năm sinh
    int soSP;         // Số sản phẩm đã gia công
    double donGia;    // Đơn giá của một sản phẩm

public:
    // Các Constructor (Hàm khởi tạo)
    cNhanVienSX();
    cNhanVienSX(string id, string name, int d, int m, int y, int sp, double dg);

    // Các phương thức Getter (Lấy giá trị) và Setter (Gán giá trị)
    void setMaNV(string id);
    string getMaNV() const;
    void setHoTen(string name);
    string getHoTen() const;
    int getNamSinh() const; // Để tính tuổi

    // Các thao tác chính
    void nhap(); // Nhập dữ liệu từ bàn phím
    void xuat() const; // Xuất thông tin nhân viên
    double tinhLuong() const; // Tính lương = số SP * đơn giá
};

#endif
