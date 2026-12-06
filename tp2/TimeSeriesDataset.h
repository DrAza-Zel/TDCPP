#ifndef TIMESERIESDATASET_H
#define TIMESERIESDATASET_H
#include <vector>
class TimeSeriesDataset{
    private:
        bool znormalize;
        bool isTrain;
        std::vector<double> data;
        int maxLength;
        std::vector<int> labels;
        int numberOfSamples;
    public:
        TimeSeriesDataset(bool normalize, bool train);
        void addTimeSeries(std::vector<double> serie, int label = -1);
        std::vector<double> getSeries(int i); /*question 9 */
        int getLabel(int i);
        int getNumberOfSamples();
};
#endif
