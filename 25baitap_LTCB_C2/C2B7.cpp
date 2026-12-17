#include <iostream>
#include <string>
#include <iomanip>
using namespace std;
int main() {
  // B1. Khai báo biến
  const double GIA_NGUOI_LON = 10.0;
  const double GIA_TRE_EM = 6.0;
  const double TI_LE_RAP = 0.20;
  string tenPhim;
  int veNguoiLon, veTreEm;
  double tongDoanhThu, tienPhongVe, tienPhanPhoi;
  // B2. Nhập dữ liệu
  cout << "Nhap ten phim: ";
  getline(cin, tenPhim);
  cout << "Nhap so ve nguoi lon da ban: ";
  cin >> veNguoiLon;
  cout << "Nhap so ve tre em da ban: ";
  cin >> veTreEm;
  // B3. Tính doanh thu và tiền chia cho từng bên
  tongDoanhThu = (veNguoiLon * GIA_NGUOI_LON) + (veTreEm * GIA_TRE_EM);
  tienPhongVe = tongDoanhThu * TI_LE_RAP;
  tienPhanPhoi = tongDoanhThu - tienPhongVe;
  // B4. In kết quả ra màn hình
  cout << fixed << setprecision(2);
  cout << "\nTen phim: " << tenPhim << endl;
  cout << "Tong doanh thu: $" << tongDoanhThu << endl;
  cout << "Tien cua phong ve (20%): $" << tienPhongVe << endl;
  cout << "Tien chuyen cho nha phan phoi: $" << tienPhanPhoi << endl;
  return 0;
}