#include <iostream>
using namespace std;

int songaytrongthang(int m, int y) {// hàm trả về số ngày trong tháng m của năm y
    if (m == 2) { // nếu tháng là 2 thì kiểm tra xem năm đó có phải là năm nhuận hay không để trả về số ngày tương ứng
        if ((y % 4 == 0 && y % 100 != 0) || y % 400 == 0)
            return 29;
        else
            return 28;
    }
    else if (m == 1 || m == 3 || m == 5 || m == 7 || // nếu tháng là 1, 3, 5, 7, 8, 10 hoặc 12 thì trả về 31 ngày
             m == 8 || m == 10 || m == 12)
        return 31;
    else // nếu tháng là 4, 6, 9 hoặc 11 thì trả về 30 ngày
        return 30;
}

void nhap(int &d, int &m, int &y) {// hàm nhập ngày tháng năm và kiểm tra tính hợp lệ của chúng
    while (true) {
        cin >> d >> m >> y;

        if (cin.fail()) {
            cin.clear();
            cin.ignore(100000, '\n');
            cout << "Sai kieu du lieu. Vui long nhap lai.\n";
            continue;
        }

        if (y > 0 && m >= 1 && m <= 12 && d >= 1 && d <= songaytrongthang(m, y))
            break;

        cout << "Ngay thang nam khong hop le. Vui long nhap lai.\n";
    }
}

void ngaytieptheo(int &d, int &m, int &y) {//  hàm tính ngày tiếp theo của ngày d/m/y và cập nhật giá trị của d, m, y
    if (d < songaytrongthang(m, y)) {
        d++;
    }
    else {
        d = 1;
        if (m < 12)
            m++;
        else {
            m = 1;
            y++;
        }
    }
}
int main() {
    int d, m, y;
    nhap(d, m, y);
    ngaytieptheo(d, m, y);
    cout << d << "/" << m << "/" << y;
    return 0;
}