#ifndef STEPHIANGENERATOR_H
#define STEPHIANGENERATOR_H
#include "TimeSeriesGenerator.h"
class StepGenerator : public TimeSeriesGenerator{
public:
    StepGenerator();
    std::vector<double> generateTimeSeries(int s) override;
};
#endif