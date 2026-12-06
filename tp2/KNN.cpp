#include "headers/KNN.h"
#include "headers/Distance.h"
#include <algorithm>
#include <map>
#include <utility>

KNN::KNN(int nombre, std::string mesure) {k = nombre;similarity_measure = mesure;}
double KNN::evaluate(TimeSeriesDataset& trainData,TimeSeriesDataset& testData,std::vector<int> ground_truth){
    int bonnesReponses = 0;
    for (int i = 0; i < testData.getNumberOfSamples(); i++) {
        std::vector<double> test = testData.getSeries(i);
        std::vector<std::pair<double, int>> voisins;
        for (int j = 0; j < trainData.getNumberOfSamples(); j++) {
            std::vector<double> train = trainData.getSeries(j);
            double distance;
            if (similarity_measure == "dtw") {
                distance = dtw(test, train);}
            else {distance = euclidean_distance(test, train);}
            int label = trainData.getLabel(j);
            voisins.push_back({distance, label});
        }
        std::sort(voisins.begin(), voisins.end());
        std::map<int, int> votes;
        for (int j = 0; j < k; j++) {int label = voisins[j].second;votes[label]++;}
        int prediction = 0;
        int maximum = -1;
        for (auto vote : votes) {if (vote.second > maximum) {
                maximum = vote.second;
                prediction = vote.first;}}
        if (prediction == ground_truth[i]) {
            bonnesReponses++;}
    }
    return (double)bonnesReponses / testData.getNumberOfSamples();
}