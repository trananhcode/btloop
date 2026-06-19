#include "PhieuMuon.h"
#include <iostream>
using namespace std;

PhieuMuon::PhieuMuon(){
    masv = "";
    masach = "";
}
PhieuMuon::PhieuMuon(string masv, string masach){
    this->masv = masv;
    this->masach = masach;
}
void PhieuMuon::setMasv(string masv){
     this->masv = masv; 
}
void PhieuMuon::setMasach(string masach){
     this->masach = masach; 
}

string PhieuMuon::getMasv(){
     return masv; 
}
string PhieuMuon::getMasach(){
     return masach; 
}

void PhieuMuon::display_info(){
    cout << "Ma SV: " << masv << endl;
    cout << "Ma sach: " << masach << endl;
}