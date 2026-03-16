#include <iostream>
#include <cmath>
#include <numeric>
#include <string>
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
void xuat(string ten,int t,int m){  
    if(m<0){ 
            t*=-1;// nếu mẫu âm thì nhân cả tử và mẫu với -1 để mẫu trở thành dương
            m*=-1;
    }
    if(m==1||t==0){// nếu mẫu bằng 1 hoặc tử bằng 0 thì chỉ xuất tử
            cout<<ten<<" = "<<t<<endl;
    }
    else{
        
        cout<<ten<<" = "<<t<<"/"<<m<<endl;// nếu mẫu khác 1 và tử khác 0 thì xuất cả tử và mẫu
    }
}
void rutgon(int &t,int &m){
    // input là tham chiếu để thay đổi giá trị của t và m sau khi rút gọn
    int ucln=gcd(t,m);// tính ước chung lớn nhất của tử và mẫu
    t/=ucln;
    m/=ucln;//output là phân số đã được rút gọn
}
void tong(int t1,int m1,int t2,int m2){ // input là tử và mẫu của hai phân số, output là tổng của hai phân số đã được rút gọn
    int t,m;
    t=t1*m2+t2*m1;
    m=m1*m2;
    rutgon(t,m);
    xuat("tong",t,m);
}
void hieu(int t1,int m1,int t2,int m2){ // input là tử và mẫu của hai phân số, output là hiệu của hai phân số đã được rút gọn
    int t,m;
    t=t1*m2-t2*m1;
    m=m1*m2;
    rutgon(t,m);
    xuat("hieu",t,m);
}
void tich(int t1,int m1,int t2,int m2){ // input là tử và mẫu của hai phân số, output là tích của hai phân số đã được rút gọn
    int t,m;
    t=t1*t2;
    m=m1*m2;
    rutgon(t,m);
    xuat("tich",t,m);
}
void thuong(int t1,int m1,int t2,int m2){   // input là tử và mẫu của hai phân số, output là thương của hai phân số đã được rút gọn
    int t,m;
    if(t2==0){ // nếu tử của phân số thứ hai bằng 0 thì không thể chia được, xuất thông báo lỗi và kết thúc hàm
        cout<<"khong the chia cho 0."<<endl;
        return;
    }
    t=t1*m2;
    m=m1*t2;
    rutgon(t,m);
    xuat("thuong",t,m);
}

int main(){
    int t1,m1,t2,m2;
    nhap(t1,m1);
    nhap(t2,m2);
    tong(t1,m1,t2,m2);
    hieu(t1,m1,t2,m2);
    tich(t1,m1,t2,m2);
    thuong(t1,m1,t2,m2);
    return 0;
}