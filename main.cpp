#include <iostream>
#include "QuanLyThuVien.h"
using namespace std;

int main() {
    QuanLyThuVien ql;
    int luachon;

    do {
        cout << "\n===== QUAN LY THU VIEN =====" << endl;
        cout << "1.  Them sach" << endl;
        cout << "2.  Sua sach (theo ma)" << endl;
        cout << "3.  Xoa sach (theo ma)" << endl;
        cout << "4.  Them sinh vien" << endl;
        cout << "5.  Sua sinh vien (theo masv)" << endl;
        cout << "6.  Xoa sinh vien (theo masv)" << endl;
        cout << "7.  Muon sach" << endl;
        cout << "8.  Tra sach" << endl;
        cout << "9.  Liet ke toan bo sach" << endl;
        cout << "10. Liet ke sach muon cua mot sinh vien" << endl;
        cout << "11. Liet ke tat ca sach dang duoc muon" << endl;
        cout << "12. Thoat" << endl;
        cout << "Lua chon: ";
        cin >> luachon;

        if (cin.fail()) {
            cin.clear();
            cin.ignore(1000, '\n');
            cout << "Nhap sai kieu du lieu. Vui long nhap so!\n";
            continue;
        }
        // KHÔNG cin.ignore() ở đây — để '\n' lại cho các hàm tự xử lý

        switch (luachon) {
            case 1:  ql.themSach();             break;
            case 2:  ql.suaSach();              break;
            case 3:  ql.xoaSach();              break;
            case 4:  ql.themSinhVien();         break;
            case 5:  ql.suaSinhVien();          break;
            case 6:  ql.xoaSinhVien();          break;
            case 7:  ql.muonSach();             break;
            case 8:  ql.traSach();              break;
            case 9:  ql.lietKeSach();           break;
            case 10: ql.lietKeSachMuonCuaSV();  break;
            case 11: ql.lietKeTatCaSachMuon();  break;
            case 12: cout << "Thoat.\n";        break;
            default: cout << "Lua chon khong hop le.\n";
        }
    } while (luachon != 12);

    return 0;
}
