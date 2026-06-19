#include "QuanLyThuVien.h"
#include <iostream>
using namespace std;

QuanLyThuVien::QuanLyThuVien() {
    docFileSach();
    docFileSinhVien();
    docFilePhieuMuon();
}

// ==========================================
// HELPER: GHI/ĐỌC CHUỖI
// ==========================================
void QuanLyThuVien::ghiString(ofstream& file, const string& str) {
    int length = str.size();
    file.write((char*)&length, sizeof(length));
    file.write(str.c_str(), length);
}

string QuanLyThuVien::docString(ifstream& file) {
    int len;
    file.read((char*)&len, sizeof(len));
    string str(len, '\0');          // SỬA: '\0' thay vì ' '
    file.read(&str[0], len);
    return str;
}

// ==========================================
// GHI/ĐỌC FILE SÁCH
// ==========================================
void QuanLyThuVien::ghiFileSach() {
    ofstream file("sach.dat", ios::binary);

    int soLuong = dsSach.size();
    file.write((char*)&soLuong, sizeof(soLuong));

    for (int i = 0; i < soLuong; i++) {
        ghiString(file, dsSach[i].getMasach());
        ghiString(file, dsSach[i].getTen());
        ghiString(file, dsSach[i].getTacgia());
        ghiString(file, dsSach[i].getTheloai());
        bool tt = dsSach[i].getTrangthai();
        file.write((char*)&tt, sizeof(tt));
    }
    file.close();
}

void QuanLyThuVien::docFileSach() {
    ifstream file("sach.dat", ios::binary);
    if (!file.is_open()) return;

    dsSach.clear();
    int soLuong;
    file.read((char*)&soLuong, sizeof(soLuong));

    for (int i = 0; i < soLuong; i++) {
        string ma  = docString(file);
        string ten = docString(file);
        string tg  = docString(file);
        string tl  = docString(file);
        bool tt;
        file.read((char*)&tt, sizeof(tt));
        dsSach.push_back(Sach(ma, ten, tg, tl, tt));
    }
    file.close();
}

// ==========================================
// GHI/ĐỌC FILE SINH VIÊN
// ==========================================
void QuanLyThuVien::ghiFileSinhVien() {
    ofstream file("sinhvien.dat", ios::binary);

    int soLuong = dsSinhVien.size();
    file.write((char*)&soLuong, sizeof(soLuong));

    for (int i = 0; i < soLuong; i++) {
        ghiString(file, dsSinhVien[i].getMasv());
        ghiString(file, dsSinhVien[i].getTen());
        ghiString(file, dsSinhVien[i].getLop());
    }
    file.close();
}

void QuanLyThuVien::docFileSinhVien() {
    ifstream file("sinhvien.dat", ios::binary);
    if (!file.is_open()) return;

    dsSinhVien.clear();
    int soLuong;
    file.read((char*)&soLuong, sizeof(soLuong));

    for (int i = 0; i < soLuong; i++) {
        string ma  = docString(file);
        string ten = docString(file);
        string lop = docString(file);
        dsSinhVien.push_back(SinhVien(ma, ten, lop));
    }
    file.close();
}

// ==========================================
// GHI/ĐỌC FILE PHIẾU MƯỢN
// ==========================================
void QuanLyThuVien::ghiFilePhieuMuon() {
    ofstream file("phieumuon.dat", ios::binary);

    int soLuong = dsPhieuMuon.size();
    file.write((char*)&soLuong, sizeof(soLuong));

    for (int i = 0; i < soLuong; i++) {
        ghiString(file, dsPhieuMuon[i].getMasv());
        ghiString(file, dsPhieuMuon[i].getMasach());
    }
    file.close();
}

void QuanLyThuVien::docFilePhieuMuon() {
    ifstream file("phieumuon.dat", ios::binary);
    if (!file.is_open()) return;

    dsPhieuMuon.clear();
    int soLuong;
    file.read((char*)&soLuong, sizeof(soLuong));

    for (int i = 0; i < soLuong; i++) {
        string maSV   = docString(file);
        string maSach = docString(file);
        dsPhieuMuon.push_back(PhieuMuon(maSV, maSach));
    }
    file.close();
}

// ==========================================
// CHỨC NĂNG SÁCH
// ==========================================
void QuanLyThuVien::themSach() {
    string ma, ten, tg, tl;
    cin.ignore(1000, '\n');                             // SỬA
    cout << "Nhap ma sach: "; getline(cin, ma);

    for (int i = 0; i < dsSach.size(); i++) {
        if (dsSach[i].getMasach() == ma) {
            cout << "Ma sach da ton tai.\n"; return;
        }
    }

    cout << "Nhap ten sach: "; getline(cin, ten);
    cout << "Nhap tac gia: ";  getline(cin, tg);
    cout << "Nhap the loai: "; getline(cin, tl);

    dsSach.push_back(Sach(ma, ten, tg, tl, true));
    ghiFileSach();
    cout << "Them sach thanh cong.\n";
}

void QuanLyThuVien::suaSach() {
    string ma;
    cin.ignore(1000, '\n');                             // SỬA
    cout << "Nhap ma sach can sua: "; getline(cin, ma);

    for (int i = 0; i < dsSach.size(); i++) {
        if (dsSach[i].getMasach() == ma) {
            string ten, tg, tl;
            cout << "Nhap ten moi: ";      getline(cin, ten);
            cout << "Nhap tac gia moi: ";  getline(cin, tg);
            cout << "Nhap the loai moi: "; getline(cin, tl);
            dsSach[i].setTen(ten);
            dsSach[i].setTacgia(tg);
            dsSach[i].setTheloai(tl);
            ghiFileSach();
            cout << "Sua sach thanh cong.\n";
            return;
        }
    }
    cout << "Khong tim thay sach.\n";
}

void QuanLyThuVien::xoaSach() {
    string ma;
    cin.ignore(1000, '\n');                             // SỬA
    cout << "Nhap ma sach can xoa: "; getline(cin, ma);

    for (int i = 0; i < dsPhieuMuon.size(); i++) {
        if (dsPhieuMuon[i].getMasach() == ma) {
            cout << "Sach dang duoc muon. Khong the xoa.\n"; return;
        }
    }

    for (int i = 0; i < dsSach.size(); i++) {
        if (dsSach[i].getMasach() == ma) {
            dsSach.erase(dsSach.begin() + i);
            ghiFileSach();
            cout << "Xoa sach thanh cong.\n";
            return;
        }
    }
    cout << "Khong tim thay sach.\n";
}

// ==========================================
// CHỨC NĂNG SINH VIÊN
// ==========================================
void QuanLyThuVien::themSinhVien() {
    string ma, ten, lop;
    cin.ignore(1000, '\n');                             // SỬA
    cout << "Nhap ma sinh vien: "; getline(cin, ma);

    for (int i = 0; i < dsSinhVien.size(); i++) {
        if (dsSinhVien[i].getMasv() == ma) {
            cout << "Ma sinh vien da ton tai.\n"; return;
        }
    }

    cout << "Nhap ten: "; getline(cin, ten);
    cout << "Nhap lop: "; getline(cin, lop);

    dsSinhVien.push_back(SinhVien(ma, ten, lop));
    ghiFileSinhVien();
    cout << "Them sinh vien thanh cong.\n";
}

void QuanLyThuVien::suaSinhVien() {
    string ma;
    cin.ignore(1000, '\n');                             // SỬA
    cout << "Nhap ma sinh vien can sua: "; getline(cin, ma);

    for (int i = 0; i < dsSinhVien.size(); i++) {
        if (dsSinhVien[i].getMasv() == ma) {
            string ten, lop;
            cout << "Nhap ten moi: "; getline(cin, ten);
            cout << "Nhap lop moi: "; getline(cin, lop);
            dsSinhVien[i].setTen(ten);
            dsSinhVien[i].setLop(lop);
            ghiFileSinhVien();
            cout << "Sua sinh vien thanh cong.\n";
            return;
        }
    }
    cout << "Khong tim thay sinh vien.\n";
}

void QuanLyThuVien::xoaSinhVien() {
    string ma;
    cin.ignore(1000, '\n');                             // SỬA
    cout << "Nhap ma sinh vien can xoa: "; getline(cin, ma);

    for (int i = 0; i < dsPhieuMuon.size(); i++) {
        if (dsPhieuMuon[i].getMasv() == ma) {
            cout << "Sinh vien dang muon sach. Khong the xoa.\n"; return;
        }
    }

    for (int i = 0; i < dsSinhVien.size(); i++) {
        if (dsSinhVien[i].getMasv() == ma) {
            dsSinhVien.erase(dsSinhVien.begin() + i);
            ghiFileSinhVien();
            cout << "Xoa sinh vien thanh cong.\n";
            return;
        }
    }
    cout << "Khong tim thay sinh vien.\n";
}

// ==========================================
// MƯỢN / TRẢ SÁCH
// ==========================================
void QuanLyThuVien::muonSach() {
    string maSV, maSach;
    cin.ignore(1000, '\n');                             // SỬA
    cout << "Nhap ma sinh vien: "; getline(cin, maSV);

    bool svTonTai = false;
    for (int i = 0; i < dsSinhVien.size(); i++) {
        if (dsSinhVien[i].getMasv() == maSV) { svTonTai = true; break; }
    }
    if (!svTonTai) { cout << "Sinh vien khong ton tai.\n"; return; }

    cout << "Nhap ma sach: "; getline(cin, maSach);

    for (int i = 0; i < dsSach.size(); i++) {
        if (dsSach[i].getMasach() == maSach) {
            if (!dsSach[i].getTrangthai()) {
                cout << "Sach da co nguoi muon.\n"; return;
            }
            dsSach[i].setTrangthai(false);
            dsPhieuMuon.push_back(PhieuMuon(maSV, maSach));
            ghiFileSach();
            ghiFilePhieuMuon();
            cout << "Muon sach thanh cong.\n";
            return;
        }
    }
    cout << "Sach khong ton tai.\n";
}

void QuanLyThuVien::traSach() {
    string maSV, maSach;
    cin.ignore(1000, '\n');                             // SỬA
    cout << "Nhap ma sinh vien: "; getline(cin, maSV);
    cout << "Nhap ma sach: ";      getline(cin, maSach);

    for (int i = 0; i < dsPhieuMuon.size(); i++) {
        if (dsPhieuMuon[i].getMasv() == maSV && dsPhieuMuon[i].getMasach() == maSach) {
            dsPhieuMuon.erase(dsPhieuMuon.begin() + i);
            for (int j = 0; j < dsSach.size(); j++) {
                if (dsSach[j].getMasach() == maSach) {
                    dsSach[j].setTrangthai(true); break;
                }
            }
            ghiFileSach();
            ghiFilePhieuMuon();
            cout << "Tra sach thanh cong.\n";
            return;
        }
    }
    cout << "Khong tim thay phieu muon.\n";
}

// ==========================================
// LIỆT KÊ
// ==========================================
void QuanLyThuVien::lietKeSach() {
    if (dsSach.empty()) { cout << "Thu vien chua co sach.\n"; return; }
    for (int i = 0; i < dsSach.size(); i++) {
        cout << "--- Sach " << i + 1 << " ---\n";
        dsSach[i].display_info();
        cout << endl;
    }
}

void QuanLyThuVien::lietKeSachMuonCuaSV() {
    string maSV;
    cin.ignore(1000, '\n');                             // SỬA
    cout << "Nhap ma sinh vien: "; getline(cin, maSV);

    int count = 0;
    for (int i = 0; i < dsPhieuMuon.size(); i++) {
        if (dsPhieuMuon[i].getMasv() == maSV) {
            for (int j = 0; j < dsSach.size(); j++) {
                if (dsSach[j].getMasach() == dsPhieuMuon[i].getMasach()) {
                    count++;
                    cout << count << ". " << dsSach[j].getTen()
                         << " (Ma: " << dsSach[j].getMasach() << ")\n";
                }
            }
        }
    }
    if (count == 0) cout << "Khong co sach nao duoc muon.\n";
}

void QuanLyThuVien::lietKeTatCaSachMuon() {
    if (dsPhieuMuon.empty()) { cout << "Chua co sach nao duoc muon.\n"; return; }

    for (int i = 0; i < dsPhieuMuon.size(); i++) {
        string maSach = dsPhieuMuon[i].getMasach();
        string maSV   = dsPhieuMuon[i].getMasv();
        string tenSach = "?", tenSV = "?";

        for (int j = 0; j < dsSach.size(); j++)
            if (dsSach[j].getMasach() == maSach) tenSach = dsSach[j].getTen();
        for (int j = 0; j < dsSinhVien.size(); j++)
            if (dsSinhVien[j].getMasv() == maSV) tenSV = dsSinhVien[j].getTen();

        cout << "Sach: " << tenSach << " (" << maSach << ")"
             << " | Nguoi muon: " << tenSV << " (" << maSV << ")\n";
    }
}