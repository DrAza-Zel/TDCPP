#ifndef SINWAVEGENERATOR_H
#define SINWAVEGENERATOR_H
#include "TimeSeriesGenerator.h"
class SinWaveGenerator : public TimeSeriesGenerator{
    private:
        double A;
        double w;
        double alpha;
    public:
        SinWaveGenerator();
        std::vector<double> generateTimeSeries(int s) override;
};
#endif