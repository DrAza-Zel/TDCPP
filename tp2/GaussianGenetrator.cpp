
#include "headers/gau.h"
#include <cmath>
#include <cstdlib>

GaussianGenerator::GaussianGenerator() {
    moyenne = 0;
    ecart_type = 1;
}
std::vector<double> GaussianGenerator::generateTimeSeries(int size) {
    std::vector<double> serie;
    std::srand(seed);
    for (int i = 0; i < size; i++) {
        double u1 = (std::rand() + 1.0) / (RAND_MAX + 1.0);
        double u2 = (std::rand() + 1.0) / (RAND_MAX + 1.0);
        double z = std::sqrt(-2.0 * std::log(u1)) * std::cos(2.0 * 3.1415926535893 * u2);/*même avec cmath le la compilation échoue à cause deM_PI du coup j'ai copié coller la valeur de pi de google*/
        double valeur = moyenne + ecart_type * z;
        serie.push_back(valeur);
    }
    return serie;
}
