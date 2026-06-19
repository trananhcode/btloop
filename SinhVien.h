#ifndef SINHVIEN_H
#define SINHVIEN_H
#include <string>
using namespace std;

class SinhVien{
    protected:
        string masv;
        string ten;
        string lop;
    public:
        SinhVien();
        SinhVien(string masv, string ten, string lop);
        void display_info();
        void setMasv(string masv);
        void setTen(string ten);
        void setLop(string lop);
        string getMasv();
        string getTen();
        string getLop();
};
#endif