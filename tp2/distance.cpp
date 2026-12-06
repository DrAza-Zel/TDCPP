#include "headers/Distance.h"
#include <cmath>
#include <limits>
#include <algorithm>
double euclidean_distance(const std::vector<double> x,const std::vector<double> y){
    double somme = 0;
    for (int i = 0; i < x.size(); i++) {somme = somme + (x[i] - y[i]) * (x[i] - y[i]);}
    return std::sqrt(somme);
}
double dtw(const std::vector<double> x,const std::vector<double> y) {
    int L = x.size();
    double inf = std::numeric_limits<double>::infinity();
    std::vector<std::vector<double>> D( L + 1, std::vector<double>(L + 1, inf));
    D[0][0] = 0;
    for (int i = 1; i <= L; i++) {
        for (int j = 1; j <= L; j++) {
            double d = (x[i-1] - y[j-1]) * (x[i-1] - y[j-1]);
            double minimum = std::min(D[i][j-1], D[i-1][j]);
            minimum = std::min(minimum, D[i-1][j-1]);
            D[i][j] = d + minimum;
        }
    }
    return std::sqrt(D[L][L]);
}