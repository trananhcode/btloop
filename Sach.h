#ifndef SACH_H
#define SACH_H
#include <string>
using namespace std;
class Sach{
    protected:
        string masach;
        string ten;
        string tacgia;
        string theloai;
        bool trangthai;
    public:
        Sach();
        Sach(string masach, string ten, string tacgia, string theloai, bool trangthai);
        void display_info();
        void setMasach(string masach);
        void setTen(string ten);
        void setTacgia(string tacgia);
        void setTheloai(string theloai);
        void setTrangthai(bool trangthai);
        string getMasach();
        string getTen();
        string getTacgia();
        string getTheloai();
        bool getTrangthai();
};
#endif