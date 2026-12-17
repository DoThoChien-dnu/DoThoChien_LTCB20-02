
#include <iostream>
#include <iomanip>
using namespace std;
int main() {
    //B1. Khai báo biến
    double gallons, miles, mpg;
    //B2. Nhập dữ liệu
    cout << "Nhap so gallon xang: ";
    cin >> gallons;
    cout << "Nhap so dam xe di duoc: ";
    cin >> miles;
    //B3. Tinh so dam tren moi gallon xang
    mpg = miles / gallons;
    //B4. In ket qua ra man hinh
    cout << fixed << setprecision(2) << mpg;
    return 0;
}
