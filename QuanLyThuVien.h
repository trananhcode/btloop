#ifndef QUANLYTHUVIEN_H
#define QUANLYTHUVIEN_H
#include "Sach.h"
#include "SinhVien.h"
#include "PhieuMuon.h"
#include <vector>
#include <fstream>
using namespace std;

class QuanLyThuVien {
private:
    vector<Sach> dsSach;
    vector<SinhVien> dsSinhVien;
    vector<PhieuMuon> dsPhieuMuon;

    void ghiString(ofstream& file, const string& str);
    string docString(ifstream& file);

    void docFileSach();
    void ghiFileSach();
    void docFileSinhVien();
    void ghiFileSinhVien();
    void docFilePhieuMuon();
    void ghiFilePhieuMuon();
public:
    QuanLyThuVien();
    void themSach();
    void suaSach();
    void xoaSach();
    void themSinhVien();
    void suaSinhVien();
    void xoaSinhVien();
    void muonSach();
    void traSach();
    void lietKeSach();
    void lietKeSachMuonCuaSV();
    void lietKeTatCaSachMuon();
};
#endif