#include <iostream>
#include <iomanip>
using namespace std;
int main(){
    //input : 88.67;0.0675;0.2;
    //output : tiền ăn; thuế; tiền ăn ; tổng hóa đơn
    //B1 : khai báo biến 
    double meal, tax, tip, total;
    //B2 : gián giá trị
    meal = 88.67 ;
    //B3 : tính thuế
    tax = meal * 0.0675;
    //B4 : tính tiền tip
    tip = (meal + tax) * 0.2;
    //B5 : tính tổng hóa đơn
    total = meal + tax + tip;
    //B6 : in kết quả
    cout << fixed << setprecision(2);
    cout << "meal: " << meal << endl;
    cout << "Tax: " << tax << endl;
    cout << "tip: " << tip << endl;
    cout << "total: " << total;
    return 0;
}
