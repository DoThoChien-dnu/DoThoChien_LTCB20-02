#include <iostream> 
#include <iomanip>
using namespace std;
int main(){
    //B1: khai báo biến 
    int veA, veB, veC;
    double TongTien;
    //B2: nhập dữ liệu
    cout<<"nhap so ve hang A: ";
    cin>>veA;
    cout<<"nhap so ve hang B: ";
    cin>>veB;
    cout<<"nhap so ve hang C: ";
    cin>>veC;
    //B3: tính tổng tiền vé
    TongTien = veA * 15 + veB * 12 + veC * 9;
    //B4: in kết quả ra màn hình
    cout<< fixed << setprecision(2) <<TongTien;
    return 0;
}