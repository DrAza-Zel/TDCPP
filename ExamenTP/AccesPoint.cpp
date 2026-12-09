
#include "AccessPoint.h"
#include <iostream>
using namespace std;
AccessPoint::AccessPoint(){
apId="";
model="";
building="";
installationYear=0;
maxThroughputMbps=0;
coverageRadiusM=0;
isOffline=false;
}
AccessPoint::AccessPoint(string id,string mod,string bat,int year,double debit,double rayon,bool offline){
apId=id;
model=mod;
building=bat;
installationYear=year;
maxThroughputMbps=debit;
coverageRadiusM=rayon;
isOffline=offline;
}
AccessPoint::AccessPoint(const AccessPoint& a){
apId=a.apId;
model=a.model;
building=a.building;
installationYear=a.installationYear;
maxThroughputMbps=a.maxThroughputMbps;
coverageRadiusM=a.coverageRadiusM;
isOffline=a.isOffline;
}
string AccessPoint::getApId() const{return apId;}
string AccessPoint::getModel() const{return model;}
string AccessPoint::getBuilding() const{return building;}
int AccessPoint::getInstallationYear() const{return installationYear;}
double AccessPoint::getMaxThroughputMbps() const{return maxThroughputMbps;}
double AccessPoint::getCoverageRadiusM() const{return coverageRadiusM;}
bool AccessPoint::getIsOffline() const{return isOffline;}
void AccessPoint::setApId(string id){apId=id;}
void AccessPoint::setModel(string mod){model=mod;}
void AccessPoint::setBuilding(string bat){building=bat;}
void AccessPoint::setInstallationYear(int year){installationYear=year;}
void AccessPoint::setMaxThroughputMbps(double debit){maxThroughputMbps=debit;}
void AccessPoint::setCoverageRadiusM(double rayon){coverageRadiusM=rayon;}
void AccessPoint::setIsOffline(bool offline){isOffline=offline;}
void AccessPoint::connect(){
if(isOffline){cout<<"Access point "<<apId<<" is offline"<<endl;}
else{cout<<"Connecting to access point "<<apId<<endl;}
}
string AccessPoint::getType(){return "unknown";}
void AccessPoint::printInfo(){
cout<<"Access point of "<<getType()<<" type:"<<endl;
cout<<"AP id : "<<apId<<endl;
cout<<"Model : "<<model<<endl;
cout<<"Building : "<<building<<endl;
cout<<"Installed in : "<<installationYear<<endl;
cout<<"Max throughput : "<<maxThroughputMbps<<" Mbps"<<endl;
cout<<"Coverage radius : "<<coverageRadiusM<<" m"<<endl;
if(isOffline)cout<<"This access point is offline"<<endl;
else cout<<"This access point is online"<<endl;
}
