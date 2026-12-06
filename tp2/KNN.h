#ifndef KNN_H
#define KNN_H
#include <string>
#include <vector>
#include "TimeSeriesDataset.h"
class KNN {
private:
    int k;
    std::string similarity_measure;
public:
    KNN(int nombre, std::string mesure);
    double evaluate(TimeSeriesDataset& trainData,TimeSeriesDataset& testData,std::vector<int> ground_truth);
};
#endif