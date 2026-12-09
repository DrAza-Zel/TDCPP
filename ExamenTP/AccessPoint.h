
#ifndef ACCESSPOINT_H
#define ACCESSPOINT_H
#include <string>
using namespace std;
class AccessPoint{
protected:
string apId;
string model;
string building;
int installationYear;
double maxThroughputMbps;
double coverageRadiusM;
bool isOffline;
public:
/*les getters*/
AccessPoint();
AccessPoint(string id,string mod,string bat,int year,double debit,double rayon,bool offline);
AccessPoint(const AccessPoint& a);
string getApId() const;
string getModel() const;
string getBuilding() const;
int getInstallationYear() const;
double getMaxThroughputMbps() const;
double getCoverageRadiusM() const;
bool getIsOffline() const;
/*les setters*/
void setApId(string id);
void setModel(string mod);
void setBuilding(string bat);
void setInstallationYear(int year);
void setMaxThroughputMbps(double debit);
void setCoverageRadiusM(double rayon);
void setIsOffline(bool offline);
void connect();
virtual string getType();
virtual void printInfo();
};
#endif
