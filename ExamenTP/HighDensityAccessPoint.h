#ifndef HIGHDENSITYACCESSPOINT_H
#define HIGHDENSITYACCESSPOINT_H
#include "AccessPoint.h"
class HighDensityAccessPoint:public AccessPoint{
private:
int maxClients;
public:
HighDensityAccessPoint();
HighDensityAccessPoint(string id,string mod,string bat,int year,double debit,double rayon,bool offline,int clients);
int getMaxClients() const;
void setMaxClients(int clients);
string getType() override;
void printInfo() override;
};
#endif