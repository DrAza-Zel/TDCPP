#include "StepGenerator.h"
#include <vector>
#include <cstdlib>

StepGenerator::StepGenerator(){}
std::vector<double> StepGenerator::generateTimeSeries(int s) {
    std::vector<double>serie;
    std::srand(seed);
    serie.push_back(0);
    if (s<=0){return serie;}
    for(int i = 1; i<s;i++){
        int choix = std::rand() % 2;
        if (choix == 1) {
            int valeur = std::rand() % 101;
            serie.push_back(valeur);
        }
        else {serie.push_back(serie[i - 1]);}
    }
    return serie;
}
    