#include <cmath>
#include "headers/sin.h"
SinWaveGenerator::SinWaveGenerator(){
    A = 1;
    w = 1;
    alpha = 1;
}
std::vector<double> SinWaveGenerator::generateTimeSeries(int s){
    std::vector<double> serie;
    for(int i=0; i<s;i++){
        double fct = A*std::sin(w*i+alpha);
        serie.push_back(fct);
    }
    return serie;
    
}
