#ifndef GAUSSIANGUESSER_H
#define GAUSSIANGUESSER_H
#include "TimeSeriesGenerator.h"
class GaussianGenerator : public TimeSeriesGenerator{
private:
    double moyenne;
    double ecart_type;
public:
    GaussianGenerator();
    std::vector<double> generateTimeSeries(int size) override;

};
#endif