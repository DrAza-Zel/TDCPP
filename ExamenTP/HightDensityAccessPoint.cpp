
#include "HighDensityAccessPoint.h"
#include <iostream>
using namespace std;
HighDensityAccessPoint::HighDensityAccessPoint(){maxClients=0;}
HighDensityAccessPoint::HighDensityAccessPoint(string id,string mod,string bat,int year,double debit,double rayon,bool offline,int clients):AccessPoint(id,mod,bat,year,debit,rayon,offline){
maxClients=clients;
}
int HighDensityAccessPoint::getMaxClients() const{return maxClients;}
void HighDensityAccessPoint::setMaxClients(int clients){maxClients=clients;}
string HighDensityAccessPoint::getType(){return "HighDensity";}
void HighDensityAccessPoint::printInfo(){
AccessPoint::printInfo();
cout<<"Max clients : "<<maxClients<<endl;
}
