#include "SinhVien.h"
#include <iostream>
using namespace std;

SinhVien::SinhVien(){
    masv = "";
    ten = "";
    lop = "";
}
SinhVien::SinhVien(string masv, string ten, string lop){
    this->masv = masv;
    this->ten = ten;
    this->lop = lop;
}
void SinhVien::setMasv(string masv){
     this->masv = masv; 
}
void SinhVien::setTen(string ten){
     this->ten = ten; 
}
void SinhVien::setLop(string lop){
     this->lop = lop; 
}

string SinhVien::getMasv(){ 
    return masv; 
}
string SinhVien::getTen(){
     return ten; 
}
string SinhVien::getLop(){
     return lop; 
}

void SinhVien::display_info(){
    cout << "Ma SV: " << masv << endl;
    cout << "Ten: " << ten << endl;
    cout << "Lop: " << lop << endl;
}