
#include "CampusNetwork.h"
#include <iostream>
using namespace std;
int CampusNetwork::MAX_ACCESS_POINTS=10;
CampusNetwork::CampusNetwork(string nom){
name=nom;
}
void CampusNetwork::listAccessPoints(){
for(int i=0;i<accessPoints.size();i++){
accessPoints[i]->printInfo();
}
}
void CampusNetwork::addAccessPoint(AccessPoint* a){
if(accessPoints.size()>=MAX_ACCESS_POINTS){
cout<<"Campus plein"<<endl;
return;
}
for(int i=0;i<accessPoints.size();i++){
if(accessPoints[i]->getApId()==a->getApId()){
cout<<"Point d'acces deja present"<<endl;
return;
}
}
int i=0;
while(i<accessPoints.size()&&accessPoints[i]->getApId()<a->getApId()){
i++;
}
accessPoints.insert(accessPoints.begin()+i,a);
}
void CampusNetwork::removeAccessPointById(string id){
for(int i=0;i<accessPoints.size();i++){
if(accessPoints[i]->getApId()==id){
accessPoints.erase(accessPoints.begin()+i);
return;
}
}
cout<<"Point d'acces introuvable"<<endl;
}
double CampusNetwork::averageThroughputByType(string type){
double somme=0;
int compteur=0;
for(int i=0;i<accessPoints.size();i++){
if(accessPoints[i]->getType()==type){
somme+=accessPoints[i]->getMaxThroughputMbps();
compteur++;
}
}
if(compteur==0)return 0;
return somme/compteur;
}
