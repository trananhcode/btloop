#ifndef PHIEUMUON_H
#define PHIEUMUON_H
#include <string>
using namespace std;

class PhieuMuon{
    protected:
        string masv;
        string masach;
    public:
        PhieuMuon();
        PhieuMuon(string masv, string masach);
        void display_info();
        void setMasv(string masv);
        void setMasach(string masach);
        string getMasv();
        string getMasach();
};
#endif