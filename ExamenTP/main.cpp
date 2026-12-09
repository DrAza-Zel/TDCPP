
#include "IndoorAccessPoint.h"
#include "OutdoorAccessPoint.h"
#include "HighDensityAccessPoint.h"
#include "CampusNetwork.h"
#include <iostream>
#include <vector>
using namespace std;
int main(){
CampusNetwork campus("ENSISA");
IndoorAccessPoint ap1("AP001","AIR-640","Batiment A",2021,1200,20,false,10);
IndoorAccessPoint ap2("AP002","AIR-650","Batiment B",2022,1000,25,false,8);
OutdoorAccessPoint ap3("AP003","AIR-700","Jardin",2023,800,100,false,5);
HighDensityAccessPoint ap4("AP004","AIR-900","Amphi",2024,2000,30,false,200);
campus.addAccessPoint(&ap1);
campus.addAccessPoint(&ap2);
campus.addAccessPoint(&ap3);
campus.addAccessPoint(&ap4);
campus.listAccessPoints();
ap1.connect();
ap2.setIsOffline(true);
ap2.connect();
campus.addAccessPoint(&ap1);
cout<<campus.averageThroughputByType("Indoor")<<endl;
cout<<campus.averageThroughputByType("Outdoor")<<endl;
cout<<campus.averageThroughputByType("HighDensity")<<endl;
campus.removeAccessPointById("AP003");
campus.listAccessPoints();
campus.removeAccessPointById("AP999");
return 0;
}
