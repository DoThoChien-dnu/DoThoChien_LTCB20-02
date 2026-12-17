#include <iostream>
#include <iomanip>
using namespace std;
int main() {
  // B1. Khai báo biến
  const double TY_LE_BAO_HIEM = 0.80;
  double chiPhiThayThe, baoHiemToiThieu;
  // B2. Nhập dữ liệu
  cout << "Nhap chi phi thay the toa nha ($): ";
  cin >> chiPhiThayThe;
  // B3. Tính số tiền bảo hiểm tối thiểu (80% chi phí thay thế)
  baoHiemToiThieu = chiPhiThayThe * TY_LE_BAO_HIEM;
  // B4. In kết quả ra màn hình
  cout << fixed << setprecision(2);
  cout << "So tien bao hiem toi thieu nen mua la: $" << baoHiemToiThieu << endl;
  return 0;
}