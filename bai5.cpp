#include <iostream>
#include <string>
using namespace std;
void nhap(string &ten,double &t,double &v){
    while(1){
        cin>>ten>>t>>v;
        if(cin.fail()){// kiểm tra lỗi khi nhập nếu nhập sai kiểu dữ liệu thì nhập lại 
           cin.clear();
           cin.ignore(100000,'\n');
           cout<<"sai kieu du lieu vui long nhap lai."<<endl;
           continue;            
    }
        if(t<0||t>10||v<0||v>10){
            cout<<"diem khong hop le vui long nhap lai."<<endl;// kiểm tra điểm nếu nhỏ hơn 0 hoặc lớn hơn 10 thì nhập lại
            continue;
        }
        break;
    }
}
double tinhdtb(double t,double v){
    return (t+v)/2;// hàm tính điểm trung bình bằng cách cộng điểm toán và văn rồi chia cho 2
}
int main(){
    string ten;
    double t,v;
    nhap(ten,t,v);
    cout<<"Diem trung binh cua "<<ten<<" la: "<<tinhdtb(t,v)<<endl;
    return 0;
}
