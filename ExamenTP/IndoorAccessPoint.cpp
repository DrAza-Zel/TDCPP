#include "IndoorAccessPoint.h"
#include <iostream>
using namespace std;
IndoorAccessPoint::IndoorAccessPoint(){
roomCount=0;}
IndoorAccessPoint::IndoorAccessPoint(string id,string mod,string bat,int year,double debit,double rayon,bool offline,int rooms){
    roomCount=rooms;}
int IndoorAccessPoint::getRoomCount() const {return roomCount;}
void IndoorAccessPoint::setRoomCount(int rooms){roomCount=rooms;}
string IndoorAccessPoint::getType(){return "Indoor";}
void IndoorAccessPoint::printInfo(){
AccessPoint::printInfo();
cout<<"Room count : "<<roomCount<<endl;
}
