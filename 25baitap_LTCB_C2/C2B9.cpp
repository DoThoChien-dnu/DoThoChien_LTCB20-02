#include <iostream>
using namespace std;
int main() {
  // B1. Khai báo biến
  const int TONG_SO_BANH = 30;
  const int SO_KHAU_PHAN = 10;
  const int CALO_MOI_KHAU_PHAN = 300;
  int soBanhDaAn;
  double caloMoiBanh, tongCalo;
  // B2. Nhập dữ liệu
  cout << "Nhap so luong banh ban da an: ";
  cin >> soBanhDaAn;
  // B3. Tính số calories trên mỗi chiếc bánh và tổng số calories đã tiêu thụ
  caloMoiBanh = (double)(SO_KHAU_PHAN * CALO_MOI_KHAU_PHAN) / TONG_SO_BANH;
  tongCalo = soBanhDaAn * caloMoiBanh;
  // B4. In kết quả ra màn hình
  cout << "Tong so calories ban da tieu thu la: " << tongCalo << " calories." << endl;
  return 0;
}