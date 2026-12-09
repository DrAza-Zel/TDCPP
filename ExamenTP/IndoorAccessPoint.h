
#ifndef INDOORACCESSPOINT_H
#define INDOORACCESSPOINT_H
#include "AccessPoint.h"
class IndoorAccessPoint:public AccessPoint{
private:
int roomCount;
public:
/*const*/
IndoorAccessPoint();
IndoorAccessPoint(string id,string mod,string bat,int year,double debit,double rayon,bool offline,int rooms);
/*geters*/
int getRoomCount() const;
void setRoomCount(int rooms);
string getType() override;
void printInfo() override;
};
#endif
