
#include "headers/TimeSeriesGenerator.h"
#include <iostream>

TimeSeriesGenerator::TimeSeriesGenerator() {seed = 0;}
TimeSeriesGenerator::TimeSeriesGenerator(int s) {seed = s;}
void TimeSeriesGenerator::printTimeSeries(const std::vector<double> serie) {
    for (double valeur : serie) {std::cout << valeur << " ";}
    std::cout << std::endl;
}
