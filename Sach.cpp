#include "Sach.h"
#include <iostream>
using namespace std;
Sach::Sach(){
    masach = "";
    ten = "";
    tacgia = "";
    theloai = "";
    trangthai = true;
}
Sach::Sach(string masach,string ten,string tacgia,string theloai,bool trangthai){
    this->masach=masach;
    this->ten=ten;
    this->tacgia=tacgia;
    this->theloai=theloai;
    this->trangthai=trangthai;
}
void Sach::setMasach(string masach){
     this->masach = masach; 
}
void Sach::setTen(string ten){
     this->ten = ten; 
}
void Sach::setTacgia(string tacgia){
     this->tacgia = tacgia; 
}
void Sach::setTheloai(string theloai){
     this->theloai = theloai; 
}
void Sach::setTrangthai(bool trangthai){
     this->trangthai = trangthai; 
}

string Sach::getMasach(){
     return masach; 
}
string Sach::getTen(){
     return ten; 
}
string Sach::getTacgia(){
     return tacgia; 
}
string Sach::getTheloai(){
     return theloai; 
}
bool Sach::getTrangthai(){
     return trangthai; 
}
void Sach::display_info(){
    cout << "Ma sach: " << masach << endl;
    cout << "Ten: " << ten << endl;
    cout << "Tac gia: " << tacgia << endl;
    cout << "The loai: " << theloai << endl;
    cout << "Trang thai: " << (trangthai ? "Con sach" : "Dang muon") << endl;
}