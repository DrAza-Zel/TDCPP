
#ifndef OUTDOORACCESSPOINT_H
#define OUTDOORACCESSPOINT_H
#include "AccessPoint.h"
class OutdoorAccessPoint:public AccessPoint{
private:
int mastHeightM;
public:
OutdoorAccessPoint();
OutdoorAccessPoint(string id,string mod,string bat,int year,double debit,double rayon,bool offline,int height);
int getMastHeightM() const;
void setMastHeightM(int height);
string getType() override;
void printInfo() override;
};
#endif
