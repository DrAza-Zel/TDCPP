
#ifndef CAMPUSNETWORK_H
#define CAMPUSNETWORK_H
#include "AccessPoint.h"
#include <vector>
#include <string>
using namespace std;
class CampusNetwork{
private:
string name;
static int MAX_ACCESS_POINTS;
vector<AccessPoint*> accessPoints;
public:
CampusNetwork(string nom);
void listAccessPoints();
void addAccessPoint(AccessPoint* a);
void removeAccessPointById(string id);
double averageThroughputByType(string type);
};
#endif
