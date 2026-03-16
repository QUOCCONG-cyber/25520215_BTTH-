#include <iostream>
#include <cmath>
#include <numeric>
using namespace std;
void nhap(int &t,int &m){
    while(1){
        cin>>t>>m;
        if(cin.fail()){// kiểm tra lỗi khi nhập nếu nhập sai kiểu dữ liệu thì nhập lại 
           cin.clear();// xóa cờ lỗi
           cin.ignore(100000,'\n');// xóa bộ nhớ đệm để nhập lại
           cout<<"sai kieu du lieu vui long nhap lai."<<endl;
           continue;
        }
        if(m==0){
            cout<<"mau khong duoc bang 0 vui long nhap lai."<<endl;// kiểm tra mẫu nếu bằng 0 thì nhập lại
            continue;
        }
  
        break;
    }
}
void rutgon(int &t,int &m){
    // input là tham chiếu để thay đổi giá trị của t và m sau khi rút gọn
    int ucln=gcd(t,m);// tính ước chung lớn nhất của tử và mẫu
    t/=ucln;
    m/=ucln;//output là phân số đã được rút gọn
}
void xuat(int t,int m){
    if(m<0){ 
            t*=-1;// nếu mẫu âm thì nhân cả tử và mẫu với -1 để mẫu trở thành dương
            m*=-1;
    }
    if(m==1||t==0){// nếu mẫu bằng 1 hoặc tử bằng 0 thì chỉ xuất tử
            cout<<"phan so rut gon = "<<t;
    }
    else{
// nếu mẫu khác 1 và tử khác 0 thì xuất cả tử và mẫu          
            cout<<"phan so rut gon = "<<t<<"/"<<m;
    }

} 
int main(){
    int t,m;
    nhap(t,m);
    rutgon(t,m);
    xuat(t,m);
    return 0;
}