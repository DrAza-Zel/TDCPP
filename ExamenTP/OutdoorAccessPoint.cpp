#include "OutdoorAccessPoint.h"
#include <iostream>
using namespace std;
OutdoorAccessPoint::OutdoorAccessPoint(){
mastHeightM=0;
}
OutdoorAccessPoint::OutdoorAccessPoint(string id,string mod,string bat,int year,double debit,double rayon,bool offline,int height):AccessPoint(id,mod,bat,year,debit,rayon,offline){
mastHeightM=height;
}
int OutdoorAccessPoint::getMastHeightM() const{return mastHeightM;}
void OutdoorAccessPoint::setMastHeightM(int height){mastHeightM=height;}
string OutdoorAccessPoint::getType(){
return "Outdoor";
}
void OutdoorAccessPoint::printInfo(){
AccessPoint::printInfo();
cout<<"Mast height : "<<mastHeightM<<" m"<<endl;
}