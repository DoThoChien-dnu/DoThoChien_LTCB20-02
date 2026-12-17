#include <iostream>
#include <string>
#include <iomanip>
using namespace std;
int main() {
  // B1. Khai báo biến
  string thang1, thang2, thang3;
  double mua1, mua2, mua3, muaTB;
  // B2. Nhập dữ liệu
  cout << "Nhap ten thang 1: ";
  cin >> thang1;
  cout << "Nhap luong mua thang 1 (inches): ";
  cin >> mua1;
  cout << "Nhap ten thang 2: ";
  cin >> thang2;
  cout << "Nhap luong mua thang 2 (inches): ";
  cin >> mua2;
  cout << "Nhap ten thang 3: ";
  cin >> thang3;
  cout << "Nhap luong mua thang 3 (inches): ";
  cin >> mua3;
  // B3. Tính lượng mưa trung bình
  muaTB = (mua1 + mua2 + mua3) / 3.0;
  // B4. In kết quả ra màn hình
  cout << fixed << setprecision(2);
  cout << "Luong mua trung binh cua thang " << thang1 << ", "
       << thang2 << ", va " << thang3 << " la "
       << muaTB << " inches." << endl;
  return 0;
}