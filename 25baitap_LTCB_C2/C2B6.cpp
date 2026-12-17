#include <iostream>
#include <iomanip>
using namespace std;
int main() {
  // B1. Khai báo biến
  const double DUONG_GOC = 1.5;
  const double BO_GOC = 1.0;
  const double BOT_GOC = 2.75;
  const int SO_BANH_GOC = 48;
  int soBanh;
  double tiLe, duong, bo, bot;
  // B2. Nhập dữ liệu
  cout << "Nhap so luong chiec banh muon lam: ";
  cin >> soBanh;
  // B3. Tính tỉ lệ và lượng nguyên liệu cần dùng
  tiLe = (double)soBanh / SO_BANH_GOC;
  duong = DUONG_GOC * tiLe;
  bo = BO_GOC * tiLe;
  bot = BOT_GOC * tiLe;
  // B4. In kết quả ra màn hình
  cout << fixed << setprecision(2);
  cout << "De lam " << soBanh << " chiec banh, ban can:" << endl;
  cout << "- Duong: " << duong << " coc" << endl;
  cout << "- Bo: " << bo << " coc" << endl;
  cout << "- Bot: " << bot << " coc" << endl;
  return 0;
}