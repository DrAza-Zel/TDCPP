
#include "TimeSeriesDataset.h"
#include <cmath>

TimeSeriesDataset::TimeSeriesDataset(bool normalize, bool train) {
    znormalize = normalize;
    isTrain = train;
    maxLength = 0;
    numberOfSamples = 0;
}
void TimeSeriesDataset::addTimeSeries(std::vector<double> serie, int label) {
    if (znormalize && !serie.empty()) {
        double moyenne = 0;
        for (double valeur : serie) {moyenne += valeur;}
        moyenne = moyenne / serie.size();
        double variance = 0;
        for (double valeur : serie) {variance += (valeur - moyenne) * (valeur - moyenne);}
        variance = variance / serie.size();
        double ecartType = std::sqrt(variance);
        for (int i = 0; i < serie.size(); i++) {
            if (ecartType != 0) {serie[i] = (serie[i] - moyenne) / ecartType;}
            else {serie[i] = 0;}
        }
    }
    for (double valeur : serie) {data.push_back(valeur);}
    if (isTrain) {labels.push_back(label);}
    numberOfSamples++;
    if (serie.size() > maxLength) {maxLength = serie.size();}
}
/*question 9*/
std::vector<double> TimeSeriesDataset::getSeries(int i) {
    std::vector<double> serie;
    for (int j = 0; j < maxLength; j++) {serie.push_back(data[i * maxLength + j]);}
return serie;
}
int TimeSeriesDataset::getLabel(int i) {return labels[i];}
int TimeSeriesDataset::getNumberOfSamples() {return numberOfSamples;}
