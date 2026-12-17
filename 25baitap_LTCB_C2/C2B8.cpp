#include <iostream>
#include <iomanip>
using namespace std;
int main() {
  // B1. Khai báo biến
  const double TRONG_LUONG_VAT = 12.5;
  double trongLuongPallet, tongTrongLuong, trongLuongCacVat;
  double soLuongVat;
  // B2. Nhập dữ liệu
  cout << "Nhap trong luong cua pallet (pound): ";
  cin >> trongLuongPallet;
  cout << "Nhap tong trong luong cua pallet kem cac vat dung (pound): ";
  cin >> tongTrongLuong;
  // B3. Tính trọng lượng các vật dụng và số lượng vật dụng
  trongLuongCacVat = tongTrongLuong - trongLuongPallet;
  soLuongVat = trongLuongCacVat / TRONG_LUONG_VAT;
  // B4. In kết quả ra màn hình
  cout << fixed << setprecision(0);
  cout << "So luong vat dung xep tren pallet la: " << soLuongVat << endl;
  return 0;
}